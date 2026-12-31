// Source exposure: mixed (the pinned image listing and its texts; the executable's run-time type information through FixedVector_1404890.h; declarations from unmapped/static/NameTable_f84b0.h, FreeFunction_128ec10.h, FreeFunction_1317430.h and GrowthAllocator.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the sort is the compiler's standard header algorithm.
// CountryList1314070, CodeBefore1314070, SortByCode1314070, CountryListBuilder1314070, MakeList, a_list, a_left, a_right: GUESS(low) STANDIN
// bnet::impl::FixedVector, begin, end: from FixedVector_1404890.h, labelled there
// Name_f84b0, text, NameTable_f84b0, kNameCount: from NameTable_f84b0.h, labelled there
// CompareText128ec10, GrowthAllocator: from FreeFunction_128ec10.h and GrowthAllocator.h, labelled there
// Adapted bodies: none.
#pragma once

#include <algorithm>

#include "../static/NameTable_f84b0.h"
#include "FixedVector_1404890.h"
#include "FreeFunction_128ec10.h"
#include "GrowthAllocator.h"

// The countries, each a two-letter code and a number (Name_f84b0). The number of places is that of NameTable_f84b0 in
// unmapped/static/NameTable_f84b0.h, one more than there are countries; the list may not grow (a guess). That header declares this list as a
// plain table and MakeList below as NameTableBuilder_f84b0::Build1314070; here it is written as the list that it is filled as.
using CountryList1314070 = bnet::impl::FixedVector<Name_f84b0, NameTable_f84b0::kNameCount, 0, 0, GrowthAllocator<Name_f84b0>>;
static_assert(sizeof(CountryList1314070) == sizeof(NameTable_f84b0), "CountryList1314070 size");

// Orders two countries by their codes.
struct CodeBefore1314070
{
    // True when the left code sorts before the right one.
    bool operator()(const Name_f84b0& a_left, const Name_f84b0& a_right) const { return CompareText128ec10(a_left.text, a_right.text) < 0; }
};

// Puts the countries into the order of their codes.
struct SortByCode1314070
{
    // Sorts the whole list.
    void operator()(CountryList1314070& a_list) const { std::sort(a_list.begin(), a_list.end(), CodeBefore1314070()); }
};

// Makes the list of all countries.
struct CountryListBuilder1314070
{
    CountryList1314070 MakeList() const;  // compared: 0x1314070
};
