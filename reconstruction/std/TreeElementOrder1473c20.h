// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/TreeArray1343410_1343410.h and unmapped/support/FreeFunction_1473b20.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// TreeElementOrder1473c20, a_left, a_right: GUESS(low) STANDIN; the name of the comparison type is ours (the CI hash lines carry it), the original one is not known
// shorter, order: GUESS(low)
// TreeElement1343410, TreeArray1343410, TextSpan1343410, Compare, name, text, length, heap, count, data, a_other: from unmapped/support/TreeArray1343410_1343410.h, labelled there
// CompareBytes_1473b20: from unmapped/support/FreeFunction_1473b20.h, labelled there
#pragma once

#include <algorithm>
#include <utility>

#include "../unmapped/support/FreeFunction_1473b20.h"
#include "../unmapped/support/TreeArray1343410_1343410.h"

// Copies the pointer and the length, not the characters.
inline TextSpan1343410::TextSpan1343410(const TextSpan1343410& a_other) : text(a_other.text), length(a_other.length) {}

// Copies the pointer and the length, not the characters.
inline TextSpan1343410& TextSpan1343410::operator=(const TextSpan1343410& a_other)
{
    text = a_other.text;
    length = a_other.length;
    return *this;
}

// Compares the characters both texts have, and the lengths when those are equal.
inline int TextSpan1343410::Compare(const TextSpan1343410& a_other) const
{
    const std::size_t shorter = a_other.length < length ? a_other.length : length;
    const int order = CompareBytes_1473b20(text, a_other.text, shorter);
    return (order == 0 && length != a_other.length) ? (length > a_other.length ? 1 : -1) : order;
}

// Takes over the elements of a_other, which is empty afterwards.
inline TreeArray1343410::TreeArray1343410(TreeArray1343410&& a_other) : heap(std::move(a_other.heap)), count(a_other.count), data(a_other.data)
{
    a_other.count = 0;
    a_other.data = nullptr;
}

// Takes over the elements of a_other. The elements this array had are not destroyed.
inline TreeArray1343410& TreeArray1343410::operator=(TreeArray1343410&& a_other)
{
    heap = std::move(a_other.heap);
    count = a_other.count;
    data = a_other.data;
    a_other.count = 0;
    a_other.data = nullptr;
    return *this;
}

// Orders the values of a parsed text by their names.
struct TreeElementOrder1473c20
{
    // Whether a_left comes before a_right by name.
    bool operator()(const TreeElement1343410& a_left, const TreeElement1343410& a_right) const
    {
        return a_left.name.Compare(a_right.name) < 0;
    }
};
