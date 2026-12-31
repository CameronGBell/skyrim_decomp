// Source exposure: mixed (pinned image listing and CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x133bf30 PlayerSearchRefCount::~PlayerSearchRefCount
// PlayerSearchRefCount: GUESS(low) STANDIN; player search reference block
// Adapted bodies: none
// Child_133bf30, Inner_133bf30, HandlerSlot, Helper_585690_f30, Helper_1282420, Helper_eb1100_f30: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Child_133bf30
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Release(bool heapOwned) noexcept;
};

struct HandlerSlot
{
    std::uint8_t storage[0x38];
    Child_133bf30* impl;

    void Reset() noexcept
    {
        if (impl) {
            impl->Release(static_cast<void*>(impl) != this);
            impl = nullptr;
        }
    }
};

struct Inner_133bf30
{
    std::uint64_t unk_00;
    HandlerSlot handler;
    std::uint8_t sub_48[0x680];
    std::uint8_t tail_6c8;
};

struct PlayerSearchRefCount
{
    ~PlayerSearchRefCount();
    std::uint8_t unk_00[0x10];
    Inner_133bf30 inner;
};

extern void Helper_585690_f30(void* p) noexcept;
extern void Helper_1282420(void* p) noexcept;
extern void Helper_eb1100_f30(void* p) noexcept;
