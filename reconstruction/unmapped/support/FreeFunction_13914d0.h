// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CleanupSubBase_130a840, Derived_13914d0: GUESS(low)
// ContainerAllocator_126cb90, g_allocator3356368: from std/ContainerAllocator_126cb90.h and unmapped/support/Allocator3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "../../std/ContainerAllocator_126cb90.h"

struct SubBase_13914d0;

void CleanupSubBase_130a840(SubBase_13914d0* a_self);  // callee at 0x130a840

struct PrimaryBase_13914d0
{
    // Virtual destructor for the primary base class.
    virtual ~PrimaryBase_13914d0() {}

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(PrimaryBase_13914d0) == 0x18, "PrimaryBase_13914d0 size");

struct SubBase_13914d0
{
    // Cleans up the secondary base subobject.
    virtual ~SubBase_13914d0()
    {
        CleanupSubBase_130a840(this);
    }

    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(SubBase_13914d0) == 0x30, "SubBase_13914d0 size");

struct ActiveFlag_13914d0
{
    // Clears the active flag on destruction when set.
    inline ~ActiveFlag_13914d0()
    {
        if (active00) {
            active00 = false;
        }
    }

    bool active00;  // 00
};

struct BufferF0_13914d0
{
    ~BufferF0_13914d0();  // callee at 0x1390b30

    void* begin00;  // 00
    void* end08;    // 08
    void* cap10;    // 10
    void* extra18;  // 18
};
static_assert(sizeof(BufferF0_13914d0) == 0x20, "BufferF0_13914d0 size");

struct CleanupCallback_13914d0
{
    // Invokes the registered cleanup callback on arg00 if set and clears arg00.
    inline ~CleanupCallback_13914d0()
    {
        if (fn08 != nullptr) {
            fn08(arg00);
        }
        arg00 = nullptr;
    }

    void* arg00;            // 00
    void (*fn08)(void*);    // 08
};
static_assert(sizeof(CleanupCallback_13914d0) == 0x10, "CleanupCallback_13914d0 size");

struct Derived_13914d0 : PrimaryBase_13914d0, SubBase_13914d0
{
    ~Derived_13914d0() override;  // compared: 0x13914d0

    std::vector<char, ContainerAllocator_126cb90<char>> vec48;         // 048
    std::uint64_t                                       unk60[6];      // 060
    std::vector<char, ContainerAllocator_126cb90<char>> vec90;         // 090
    std::uint64_t                                       unkA8[8];      // 0A8
    ActiveFlag_13914d0                                  flagE8;        // 0E8
    BufferF0_13914d0                                    memberF0;      // 0F0
    std::uint64_t                                       unk110[0x40];  // 110
    std::weak_ptr<void>                                 weak310;       // 310
    std::uint64_t                                       unk320;        // 320
    CleanupCallback_13914d0                             callback328;   // 328
};
static_assert(offsetof(Derived_13914d0, vec48) == 0x48, "Derived_13914d0::vec48 offset");
static_assert(offsetof(Derived_13914d0, vec90) == 0x90, "Derived_13914d0::vec90 offset");
static_assert(offsetof(Derived_13914d0, flagE8) == 0xE8, "Derived_13914d0::flagE8 offset");
static_assert(offsetof(Derived_13914d0, memberF0) == 0xF0, "Derived_13914d0::memberF0 offset");
static_assert(offsetof(Derived_13914d0, weak310) == 0x310, "Derived_13914d0::weak310 offset");
static_assert(offsetof(Derived_13914d0, callback328) == 0x328, "Derived_13914d0::callback328 offset");
