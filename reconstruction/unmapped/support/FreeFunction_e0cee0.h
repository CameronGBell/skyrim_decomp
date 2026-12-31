// Source exposure: mixed (pinned image, Fallout 4 sibling declarations via FreeFunction_e0dff0.h and community declarations via its included project headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// FreeFunction_e0cee0, ReadImageField, ImageTagString, g_imageTagLog: GUESS(medium) STANDIN; two length-prefixed names and the external image call
// LoadProcess_e0dff0, TagInfo_e0dff0, ResourceId_e0dff0, GetData_e0dff0, Functione0e950: from FreeFunction_e0dff0.h, labelled there
// GetStream, TagType: from the merged FreeFunction_e0dff0.h, labelled there
// ReadU16, ReadStringWithLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via FreeFunction_e0dff0.h
// GString, g_globalHeap3275ae0, Free, Functiond634c0: from FreeFunction_e0dff0.h and its includes, labelled there
#pragma once

#include "FreeFunction_e0dff0.h"

struct ImageTagString : GString
{
    // Free the shared descriptor when the final reference goes away.
    inline ~ImageTagString()
    {
        auto data = GetData_e0dff0(*this);
        // volatile: the shared string count is updated atomically.
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&data->refCount), -1) == 1) {
            g_globalHeap3275ae0->Free(data);
        }
    }
};

extern const char g_imageTagLog[];  // 0x1a3d2d0
std::uint16_t ReadImageField(LoadProcess_e0dff0* loader);  // 0xd4faa0
void FreeFunction_e0cee0(LoadProcess_e0dff0* loader, const TagInfo_e0dff0& tag);
