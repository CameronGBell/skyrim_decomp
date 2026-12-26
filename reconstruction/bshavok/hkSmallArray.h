// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original declarations; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, size, capacityAndFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// IndexOf, a_element, i: GUESS(low)
#pragma once

#include <cstdint>

// A small Havok array.
template <class T>
class hkSmallArray
{
public:
    // The place of the first element that equals a_element, or -1.
    std::int32_t IndexOf(const T& a_element) const
    {
        for (std::int32_t i = 0; i < size; ++i) {
            if (data[i] == a_element) {
                return i;
            }
        }
        return -1;
    }

    T*            data;              // 00
    std::uint16_t size;              // 08
    std::uint16_t capacityAndFlags;  // 0A
};
static_assert(sizeof(hkSmallArray<void*>) == 0x10, "hkSmallArray size");
