// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Text581800, data, length, maxLength, Set, Get, Instance, a_text, a_other, a_maxLength: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bscore/MemoryManager.h"

// A string that owns its text on the game's heap; an empty one has no storage.
class Text581800
{
public:
    explicit Text581800(const char* a_text) :
        data(nullptr),
        length(0),
        maxLength(0)
    {
        Set(a_text, 0);
    }

    Text581800(const Text581800& a_other) :
        data(nullptr),
        length(0),
        maxLength(0)
    {
        Set(a_other.Get(), 0);
    }

    ~Text581800()
    {
        if (data) {
            MemoryManager::Instance().Deallocate(data, false);
        }
    }

    bool Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    // The text; an empty one when there is no storage.
    const char* Get() const
    {
        // literal: OBSERVED; empty string
        return data ? data : "";
    }

    char*         data;       // 00
    std::uint16_t length;     // 08
    std::uint16_t maxLength;  // 0A
};
static_assert(sizeof(Text581800) == 0x10, "Text581800 size");
