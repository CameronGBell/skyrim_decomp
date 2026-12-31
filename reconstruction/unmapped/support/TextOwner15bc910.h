// Source exposure: mixed (the pinned image listing; through BSScrapArray.h and MemoryManager.h, the sources named there; F4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OwnedText, TextOwner15bc910: GUESS(low) STANDIN; only what these functions need is declared
// FreeMemory, data, length, HasTexts, Function15bc7b0: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140befe80.cpp:263 resembles FreeMemory (found by the origin check after drafting; not opened; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "bscore/MemoryManager.h"

// Gives a block back to the engine's heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeMemory(void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// A text with a block of its own.
struct OwnedText
{
    ~OwnedText()
    {
        if (data) {
            FreeMemory(data);
            data = nullptr;
        }
    }

    char*         data;    // 00
    std::uint64_t length;  // 08
};

class TextOwner15bc910
{
public:
    bool HasTexts();
    // guess: fills the array with the texts
    void Function15bc7b0(BSScrapArray<OwnedText>& a_texts);  // callee at 0x15bc7b0
};
