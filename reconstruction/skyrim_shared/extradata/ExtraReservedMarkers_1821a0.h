// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraReservedMarkers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); class of the extra data type 0x7E that TESObjectREFR::Function2ff030 asks
// MarkerUsedData, MarkerUsedData::actorinMarker, markerID, expiration, BSPointerHandle, BSReadWriteLock, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); expiration is read as a float here
// BSTArrayBase, BSTArrayBase::_size, BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names the callee BSTArray::RemoveElements
// ExtraReservedMarkers::Function1821a0, MarkerUsedArray, data, capacity, unk0C, size, RemoveAt, nativeHandle, g_currentTime324430c, markers, lock, vtable, next, a_markerID, a_index, after, moved, reserved, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArrayBase_86e2a0.h"

// The game time the expiry of a reservation is compared with.
extern float g_currentTime324430c;

// A handle to a reference; only its value is stored here.
struct BSPointerHandle
{
    std::uint32_t nativeHandle;  // 00
};

// One reservation of a marker.
struct MarkerUsedData
{
    BSPointerHandle actorinMarker;  // 00
    std::uint32_t   markerID;       // 04
    float           expiration;     // 08
};
static_assert(sizeof(MarkerUsedData) == 0xC, "MarkerUsedData size");

// The array of reservations.
struct MarkerUsedArray
{
    // Returns the number of reservations.
    std::uint32_t GetSize() const { return size._size; }

    // Returns the reservation at the given index.
    MarkerUsedData& operator[](std::uint32_t a_index) { return data[a_index]; }

    // Removes one element by moving the last one into its place.
    void RemoveAt(std::uint32_t a_index)
    {
        const std::uint32_t after = size._size - a_index - 1;
        const std::uint32_t moved = after < 1 ? after : 1;
        size.RemoveElements(data, a_index, size._size - moved, moved, sizeof(MarkerUsedData));
        --size._size;
    }

    MarkerUsedData* data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    BSTArrayBase    size;      // 10
};

class ExtraReservedMarkers
{
public:
    bool Function1821a0(std::uint32_t a_markerID);  // compared: 0x1821a0

    void*           vtable;   // 00
    void*           next;     // 08
    MarkerUsedArray markers;  // 10
    BSReadWriteLock lock;     // 28
};
static_assert(offsetof(ExtraReservedMarkers, lock) == 0x28, "lock offset");
