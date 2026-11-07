/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 16:53:46 by sklaokli          #+#    #+#             */
/*   Updated: 2026/11/07 16:30:00 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <utility>

/* ************************************************************************** */
/*                                                                            */
/*                          ORTHODOX CANONICAL FORMS                          */
/*                                                                            */
/* ************************************************************************** */

PmergeMe::PmergeMe() {}

PmergeMe::PmergeMe(const PmergeMe& other)
    : _rawInput(other._rawInput), _vector(other._vector), _deque(other._deque) {}

PmergeMe& PmergeMe::operator=(const PmergeMe& other) {
	if (this != &other) {
		_rawInput = other._rawInput;
		_vector = other._vector;
		_deque = other._deque;
	}
	return *this;
}

PmergeMe::~PmergeMe() {}

/* ************************************************************************** */
/*                                                                            */
/*                                 EXCEPTIONS                                 */
/*                                                                            */
/* ************************************************************************** */

const char* PmergeMe::InvalidInputException::what() const throw() {
	return "Error";
}

/* ************************************************************************** */
/*                                                                            */
/*                           PRIVATE STATIC UTILITIES                         */
/*                                                                            */
/* ************************************************************************** */

bool PmergeMe::isPositiveInteger(const std::string& str) {
	if (str.empty()) return false;
	std::string::size_type i = 0;
	if (str[0] == '+') i++;
	if (i == str.size()) return false;
	for (; i < str.size(); ++i) {
		if (!std::isdigit(str[i])) return false;
	}
	return true;
}

static size_t binarySearchVector(const std::vector<int>& arr, int target, size_t high) {
	size_t low = 0;
	while (low < high) {
		size_t mid = low + (high - low) / 2;
		if (arr[mid] < target) {
			low = mid + 1;
		} else {
			high = mid;
		}
	}
	return low;
}

static std::vector<size_t> buildJacobsthalVector(size_t limit) {
	std::vector<size_t> jacob;
	if (limit == 0) return jacob;
	size_t j_prev = 1;
	size_t j_curr = 3;
	while (j_prev <= limit) {
		jacob.push_back(j_curr);
		size_t next = j_curr + 2 * j_prev;
		j_prev = j_curr;
		j_curr = next;
	}
	return jacob;
}

static size_t binarySearchDeque(const std::deque<int>& arr, int target, size_t high) {
	size_t low = 0;
	while (low < high) {
		size_t mid = low + (high - low) / 2;
		if (arr[mid] < target) {
			low = mid + 1;
		} else {
			high = mid;
		}
	}
	return low;
}

static std::deque<size_t> buildJacobsthalDeque(size_t limit) {
	std::deque<size_t> jacob;
	if (limit == 0) return jacob;
	size_t j_prev = 1;
	size_t j_curr = 3;
	while (j_prev <= limit) {
		jacob.push_back(j_curr);
		size_t next = j_curr + 2 * j_prev;
		j_prev = j_curr;
		j_curr = next;
	}
	return jacob;
}

/* ************************************************************************** */
/*                                                                            */
/*                              PRIVATE METHODS                               */
/*                                                                            */
/* ************************************************************************** */

void PmergeMe::sortVector(std::vector<int>& arr) {
	if (arr.size() <= 1) return;

	bool hasStraggler = (arr.size() % 2 != 0);
	int straggler = 0;
	if (hasStraggler) {
		straggler = arr.back();
		arr.pop_back();
	}

	size_t pairCount = arr.size() / 2;
	std::vector<std::pair<int, int> > pairs;
	pairs.reserve(pairCount);

	for (size_t i = 0; i < arr.size(); i += 2) {
		int a = arr[i];
		int b = arr[i + 1];
		if (a < b) std::swap(a, b);
		pairs.push_back(std::make_pair(a, b));
	}

	// Step 2: Recursively sort the larger elements
	std::vector<int> larger;
	larger.reserve(pairCount);
	for (size_t i = 0; i < pairs.size(); ++i) {
		larger.push_back(pairs[i].first);
	}

	sortVector(larger);

	// Reconstruct sorted pairs based on the sorted order of larger elements
	std::vector<bool> used(pairCount, false);
	std::vector<int> sortedLarger;
	sortedLarger.reserve(pairCount);
	std::vector<int> sortedSmaller;
	sortedSmaller.reserve(pairCount);

	for (size_t i = 0; i < larger.size(); ++i) {
		for (size_t j = 0; j < pairs.size(); ++j) {
			if (!used[j] && pairs[j].first == larger[i]) {
				sortedLarger.push_back(pairs[j].first);
				sortedSmaller.push_back(pairs[j].second);
				used[j] = true;
				break;
			}
		}
	}

	// Step 3: Initialize main chain with B_1 and all A's
	std::vector<int> mainChain;
	mainChain.reserve(arr.size() + (hasStraggler ? 1 : 0));
	mainChain.push_back(sortedSmaller[0]);
	for (size_t i = 0; i < sortedLarger.size(); ++i) {
		mainChain.push_back(sortedLarger[i]);
	}

	// Track positions of A elements in mainChain (1-based: A_1 is initially at index 1)
	std::vector<size_t> a_pos(pairCount);
	for (size_t i = 0; i < pairCount; ++i) {
		a_pos[i] = i + 1;
	}

	// Step 4: Binary insertion of remaining B elements in Jacobsthal order
	std::vector<size_t> jacob = buildJacobsthalVector(pairCount);

	size_t prevJacob = 1;
	for (size_t idx = 0; idx < jacob.size(); ++idx) {
		size_t currJacob = jacob[idx];
		size_t endGroup = (currJacob > pairCount) ? pairCount : currJacob;

		for (size_t k = endGroup; k > prevJacob; --k) {
			int target = sortedSmaller[k - 1];
			size_t bound = a_pos[k - 1];
			size_t insertPos = binarySearchVector(mainChain, target, bound);
			mainChain.insert(mainChain.begin() + insertPos, target);

			for (size_t p = 0; p < pairCount; ++p) {
				if (a_pos[p] >= insertPos) {
					++a_pos[p];
				}
			}
		}
		prevJacob = endGroup;
		if (prevJacob >= pairCount) break;
	}

	// Step 5: Insert straggler if odd number of elements
	if (hasStraggler) {
		size_t insertPos = binarySearchVector(mainChain, straggler, mainChain.size());
		mainChain.insert(mainChain.begin() + insertPos, straggler);
	}

	arr = mainChain;
}

void PmergeMe::sortDeque(std::deque<int>& arr) {
	if (arr.size() <= 1) return;

	bool hasStraggler = (arr.size() % 2 != 0);
	int straggler = 0;
	if (hasStraggler) {
		straggler = arr.back();
		arr.pop_back();
	}

	size_t pairCount = arr.size() / 2;
	std::deque<std::pair<int, int> > pairs;

	for (size_t i = 0; i < arr.size(); i += 2) {
		int a = arr[i];
		int b = arr[i + 1];
		if (a < b) std::swap(a, b);
		pairs.push_back(std::make_pair(a, b));
	}

	// Step 2: Recursively sort the larger elements
	std::deque<int> larger;
	for (size_t i = 0; i < pairs.size(); ++i) {
		larger.push_back(pairs[i].first);
	}

	sortDeque(larger);

	// Reconstruct sorted pairs based on the sorted order of larger elements
	std::deque<bool> used(pairCount, false);
	std::deque<int> sortedLarger;
	std::deque<int> sortedSmaller;

	for (size_t i = 0; i < larger.size(); ++i) {
		for (size_t j = 0; j < pairs.size(); ++j) {
			if (!used[j] && pairs[j].first == larger[i]) {
				sortedLarger.push_back(pairs[j].first);
				sortedSmaller.push_back(pairs[j].second);
				used[j] = true;
				break;
			}
		}
	}

	// Step 3: Initialize main chain with B_1 and all A's
	std::deque<int> mainChain;
	mainChain.push_back(sortedSmaller[0]);
	for (size_t i = 0; i < sortedLarger.size(); ++i) {
		mainChain.push_back(sortedLarger[i]);
	}

	// Track positions of A elements in mainChain (1-based: A_1 is initially at index 1)
	std::deque<size_t> a_pos(pairCount);
	for (size_t i = 0; i < pairCount; ++i) {
		a_pos[i] = i + 1;
	}

	// Step 4: Binary insertion of remaining B elements in Jacobsthal order
	std::deque<size_t> jacob = buildJacobsthalDeque(pairCount);

	size_t prevJacob = 1;
	for (size_t idx = 0; idx < jacob.size(); ++idx) {
		size_t currJacob = jacob[idx];
		size_t endGroup = (currJacob > pairCount) ? pairCount : currJacob;

		for (size_t k = endGroup; k > prevJacob; --k) {
			int target = sortedSmaller[k - 1];
			size_t bound = a_pos[k - 1];
			size_t insertPos = binarySearchDeque(mainChain, target, bound);
			mainChain.insert(mainChain.begin() + insertPos, target);

			for (size_t p = 0; p < pairCount; ++p) {
				if (a_pos[p] >= insertPos) {
					++a_pos[p];
				}
			}
		}
		prevJacob = endGroup;
		if (prevJacob >= pairCount) break;
	}

	// Step 5: Insert straggler if odd number of elements
	if (hasStraggler) {
		size_t insertPos = binarySearchDeque(mainChain, straggler, mainChain.size());
		mainChain.insert(mainChain.begin() + insertPos, straggler);
	}

	arr = mainChain;
}

/* ************************************************************************** */
/*                                                                            */
/*                               PUBLIC METHODS                               */
/*                                                                            */
/* ************************************************************************** */

void PmergeMe::parseArguments(int argc, char** argv) {
	for (int i = 1; i < argc; ++i) {
		std::string token(argv[i]);

		if (!isPositiveInteger(token)) {
			throw PmergeMe::InvalidInputException();
		}

		char* endPtr;
		long val = std::strtol(token.c_str(), &endPtr, 10);

		if (*endPtr != '\0' || val > 2147483647 || val < 0) {
			throw PmergeMe::InvalidInputException();
		}

		_rawInput.push_back(static_cast<int>(val));
	}
}

void PmergeMe::printBefore() const {
	std::cout << "Before: ";
	for (size_t i = 0; i < _rawInput.size(); ++i) {
		std::cout << _rawInput[i] << " ";
	}
	std::cout << std::endl;
}

void PmergeMe::printAfter() const {
	std::cout << "After:  ";
	for (size_t i = 0; i < _vector.size(); ++i) {
		std::cout << _vector[i] << " ";
	}
	std::cout << std::endl;
}

void PmergeMe::execute() {
	printBefore();

	// Time std::vector: data management + sort
	std::clock_t startVec = std::clock();
	_vector = _rawInput;
	sortVector(_vector);
	std::clock_t endVec = std::clock();

	// Time std::deque: data management + sort
	std::clock_t startDeq = std::clock();
	_deque.assign(_rawInput.begin(), _rawInput.end());
	sortDeque(_deque);
	std::clock_t endDeq = std::clock();

	printAfter();

	double timeVec =
	    static_cast<double>(endVec - startVec) / CLOCKS_PER_SEC * 1e6;
	double timeDeq =
	    static_cast<double>(endDeq - startDeq) / CLOCKS_PER_SEC * 1e6;

	std::cout << "Time to process a range of " << _vector.size()
	          << " elements with std::vector : " << std::fixed
	          << std::setprecision(5) << timeVec << " us" << std::endl;
	std::cout << "Time to process a range of " << _deque.size()
	          << " elements with std::deque  : " << std::fixed
	          << std::setprecision(5) << timeDeq << " us" << std::endl;
}
