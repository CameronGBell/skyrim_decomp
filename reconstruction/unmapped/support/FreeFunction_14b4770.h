// Source exposure: mixed (the pinned image listing; names from the included bscore/BSSpinLockGuard_14b8dd0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the spin lock guard comes from bscore/BSSpinLockGuard_14b8dd0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Object_14b4770, Resource_14b4770, ResourcePtr_14b4770, Registry_14b4770, Function14b4770, Find, refCount00, ptr, state00, unk00, unk04, lock9318, unk9320, registry9350, a_self, a_key, a_result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bscore/BSSpinLockGuard_14b8dd0.h"

struct Resource_14b4770
{
    ~Resource_14b4770();  // rva: 0x149e350

    long         refCount00;   // 00
    std::uint8_t unk04[0x9C];  // 04
};
static_assert(sizeof(Resource_14b4770) == 0xA0, "Resource_14b4770 size");

struct ResourcePtr_14b4770
{
    ResourcePtr_14b4770() : ptr(nullptr) {}

    ~ResourcePtr_14b4770()
    {
        if (ptr) {
            // Atomically decrement the intrusive reference count before conditional deletion.
            if (_InterlockedExchangeAdd(&ptr->refCount00, -1) == 1) {
                ptr->~Resource_14b4770();
                ::operator delete(ptr, sizeof(Resource_14b4770));
            }
        }
    }

    Resource_14b4770* ptr;  // 00
};
static_assert(sizeof(ResourcePtr_14b4770) == 0x08, "ResourcePtr_14b4770 size");

struct Registry_14b4770
{
    bool Find(const std::uint32_t* a_key, ResourcePtr_14b4770* a_result);  // rva: 0x14c9f60

    void* state00;  // 00
};

struct Object_14b4770
{
    std::uint8_t     unk00[0x9318];  // 0000
    BSSpinLock       lock9318;       // 9318
    std::uint8_t     unk9320[0x30];  // 9320
    Registry_14b4770 registry9350;   // 9350
};
static_assert(offsetof(Object_14b4770, lock9318) == 0x9318, "lock9318 offset");
static_assert(offsetof(Object_14b4770, registry9350) == 0x9350, "registry9350 offset");

// Looks a resource up by key in the registry while holding the object's lock.
bool Function14b4770(Object_14b4770* a_self, std::uint32_t a_key);  // compared: 0x14b4770
