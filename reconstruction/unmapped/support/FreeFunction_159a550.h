// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function159a550, gNamePrefixes, NamePrefixList, NamePrefixList::size, NamePrefixList::operator[], NamePrefixList::data_, NamePrefixList::capacity_, NamePrefixList::unk0C, NamePrefixList::size_: GUESS(low)
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSString::c_str, BSString::length, BSString::data_, BSString::size_, BSString::capacity_: GUESS(low)
// Owner: none established; it reads only a global array of strings.
#pragma once

#include <cstdint>
#include <cstring>

// The engine's heap string, declared as far as this function reads it.
class BSString
{
public:
    // The characters, or an empty string when nothing is allocated.
    const char* c_str() const { return data_ ? data_ : ""; }

    // The stored length, or a count of the characters when the length field is saturated.
    std::uint32_t length() const
    {
        return size_ == 0xFFFF ? static_cast<std::uint32_t>(std::strlen(data_)) : size_;
    }

    char* data_;              // 00
    std::uint16_t size_;      // 08
    std::uint16_t capacity_;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The layout of the engine's growable array of strings, as far as this function reads it.
class NamePrefixList
{
public:
    // The number of elements.
    std::uint32_t size() const { return size_; }

    // The element at an index.
    const BSString& operator[](std::uint32_t a_index) const { return data_[a_index]; }

    BSString* data_;          // 00
    std::uint32_t capacity_;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t size_;      // 10
};

// A global list of name prefixes.
extern NamePrefixList gNamePrefixes;

// Says whether the name starts with any listed prefix, ignoring case.
bool Function159a550(const char* a_name);  // compared: 0x159a550
