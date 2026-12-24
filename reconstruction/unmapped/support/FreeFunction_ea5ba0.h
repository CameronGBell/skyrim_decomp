// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declarations written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objea7fd0: GUESS(low) STANDIN
// LibpadHandle, buffer, unk08, handle, unk18, keepHandle, unk29, Calleeea5ba0, a_device: GUESS(low)
#pragma once

#include "FreeFunction_ea9ae0.h"

#include <cstddef>
#include <cstdint>

class Objea7fd0;

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);  // rva: 0x17c8270

// A partial view of an open pad device record.
struct LibpadHandle
{
    void* buffer;                // 0x000
    std::uint8_t unk08[0x08];    // 0x008
    void* handle;                // 0x010
    std::uint8_t unk18[0x10];    // 0x018
    std::uint8_t keepHandle;     // 0x028
    std::uint8_t unk29[0x1BF];   // 0x029
};
static_assert(offsetof(LibpadHandle, handle) == 0x10, "handle offset");
static_assert(offsetof(LibpadHandle, keepHandle) == 0x28, "keep flag offset");
static_assert(sizeof(LibpadHandle) == 0x1E8, "device record size");

void Calleeea5ba0(Objea7fd0* a_device);  // compared: 0xea5ba0
