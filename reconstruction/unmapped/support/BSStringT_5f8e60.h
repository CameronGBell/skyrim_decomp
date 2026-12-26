// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: declarations written from the pinned image listing and the layout of the community class
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSStringT_5f8e60, BSStringT_5f8e60::_data, BSStringT_5f8e60::_size, BSStringT_5f8e60::_capacity, BSStringT_5f8e60::EMPTY, BSStringT_5f8e60::c_str: STANDIN GUESS(low); after BSStringT of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// BSStringT_5f8e60::Set: GUESS(low); the name merged headers give the callee at 0x10d710
// a_text, a_other, a_length, unk0C: GUESS(low)
#pragma once

#include <cstdint>

// The owning string. The merged declarations of BSStringT have no constructors and no assignment, which these
// functions use.
class BSStringT_5f8e60
{
public:
    static const char EMPTY[1];  // 0x1b58020

    BSStringT_5f8e60() : _data(nullptr), _size(0), _capacity(0) {}
    BSStringT_5f8e60(const char* a_text) : _data(nullptr), _size(0), _capacity(0) { Set(a_text); }
    BSStringT_5f8e60(const BSStringT_5f8e60& a_other);  // declared only, so that a copy is not a plain pointer copy
    ~BSStringT_5f8e60();                                // callee at 0x10d6a0

    BSStringT_5f8e60& operator=(const BSStringT_5f8e60& a_other)
    {
        Set(a_other.c_str());
        return *this;
    }

    const char* c_str() const { return _data ? _data : EMPTY; }
    bool        Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSStringT_5f8e60) == 0x10, "BSStringT_5f8e60 size");
