// Source exposure: binary-analysis
// Code origin: original declarations; std::function and std::allocator come from the pinned compiler's standard headers
// SPDX-License-Identifier: CC0-1.0
// FuncArg132410, FuncArray132410, first, last, Function132410, array, value: GUESS(low)
#pragma once

#include <functional>

// Stands in for the unknown argument type of the stored std::function objects.
struct FuncArg132410 {};

// Contiguous storage of std::function objects, seen only as far as this function reads it.
struct FuncArray132410
{
    std::function<void(FuncArg132410*)>* first;  // 0x00
    std::function<void(FuncArg132410*)>* last;   // 0x08, one past the last constructed element
};

// Move-constructs value into the free slot at the end of the array; the caller guarantees the capacity.
void Function132410(FuncArray132410& array, std::function<void(FuncArg132410*)>&& value);  // compared: 0x132410
