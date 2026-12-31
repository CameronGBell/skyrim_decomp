// Source exposure: mixed (a similar Fallout 3 sibling body named by the origin check; the pinned image listing; community declarations; names from the included memory manager header, one of them an FO4 PDB name; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString, BSString::_data, BSString::_size, BSString::_capacity, BSString::c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::Set, BSString::operator=, FreeBlock, a_rhs, g_emptyText1b58020, a_length, a_block: GUESS(low)
// Obj136f30, Function136f30, Obj136f30::unk00, Obj136f30::text, a_text: GUESS(low) STANDIN; original owner is unknown
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00660000_o2.cpp:22045 (BSString::operator= is similar to it by tools/check_origin.py; nothing was adapted from it)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 resembles FreeBlock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_e_o2.cpp:175 resembles BSString::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// The text of a string without data.
extern const char g_emptyText1b58020[];

// Gives a block back to the game heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The engine's string with its own heap block. The merged bscore/BSStringT_10c5b0.h has no destructor and gives Set a 64-bit length.
class BSString
{
public:
    ~BSString()
    {
        if (_data) {
            FreeBlock(_data);
            _data = nullptr;
        }
    }

    BSString& operator=(const BSString& a_rhs)
    {
        Set(a_rhs.c_str(), 0);
        return *this;
    }

    const char* c_str() const { return _data ? _data : g_emptyText1b58020; }

    // callee at 0x10d710: copies the text; a length of zero takes all of it
    bool Set(const char* a_text, std::uint32_t a_length);

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class Obj136f30
{
public:
    void Function136f30(BSString a_text);  // compared: 0x136f30

    std::uint8_t unk00[0x80];  // 00
    BSString     text;         // 80
};
static_assert(offsetof(Obj136f30, text) == 0x80, "text offset");
