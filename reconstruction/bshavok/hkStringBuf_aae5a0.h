// Source exposure: mixed (the pinned image listing; through hkStringBuf_aad370.h, the sources named there).
// Code origin: original declarations written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPathParts_aae5a0, PushValue, a_part, g_parentFolder19bee70, g_text19bb100: GUESS(low)
// hkStringBuf: declared and labelled in hkStringBuf_aad370.h
#pragma once

#include <cstdint>

#include "hkStringBuf_aad370.h"

// Two texts of the game, referred to and not repeated here: the name of the folder above and the separator.
extern const char g_parentFolder19bee70[];   // data at 0x19bee70
extern const char g_text19bb100[];  // data at 0x19bb100

// The parts of a path, in short-lived storage.
struct hkPathParts_aae5a0 : ContainerArray<const char*, hkContainerTempAllocator>
{
    // An empty list without storage of its own.
    hkPathParts_aae5a0()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = kNotOwned;
    }

    // Gives back the storage and leaves the list empty.
    ~hkPathParts_aae5a0()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            FreeStorage();
        }
        _data = nullptr;
        _capacityAndFlags = kNotOwned;
    }

    // Adds a copy of a part at the end, with the helper of the library that copies a run of elements.
    void PushValue(const char* const& a_part)
    {
        ReserveOne();
        CopyElements(_data + _size, &a_part, 1);
        ++_size;
    }
};
