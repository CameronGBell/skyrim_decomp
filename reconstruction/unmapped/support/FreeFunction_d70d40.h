// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond70d40, NotifyArg_d70d40, Handler_d70d40, Payload_d70d40, Slot_d70d40, Storage_d70d40, PagedSlots_d70d40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NotifyArg_d70d40
{
    void* ptr00;
    std::uint64_t flag08;
};
static_assert(sizeof(NotifyArg_d70d40) == 0x10, "NotifyArg_d70d40 size");

struct Handler_d70d40
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Notify(const NotifyArg_d70d40* a_arg);
};

struct Payload_d70d40
{
    void* ptr00;
    std::uint8_t flag08;
};
static_assert(sizeof(Payload_d70d40) == 0x10, "Payload_d70d40 size");

struct Slot_d70d40
{
    std::uint32_t tag00;
    Payload_d70d40 payload08;
};
static_assert(sizeof(Slot_d70d40) == 0x18, "Slot_d70d40 size");
static_assert(offsetof(Slot_d70d40, payload08) == 0x08, "Slot_d70d40::payload08 offset");

struct Storage_d70d40
{
    Slot_d70d40& At(std::size_t a_index)
    {
        return (a_index < 0x10) ? inlineSlots20[a_index] : overflow08[a_index - 0x10];
    }

    std::uint64_t unk00;
    Slot_d70d40* overflow08;
    std::uint64_t unk10[2];
    Slot_d70d40 inlineSlots20[0x10];
};
static_assert(offsetof(Storage_d70d40, overflow08) == 0x08, "Storage_d70d40::overflow08 offset");
static_assert(offsetof(Storage_d70d40, inlineSlots20) == 0x20, "Storage_d70d40::inlineSlots20 offset");

struct PagedSlots_d70d40
{
    std::uint8_t unk00[0x18];
    std::size_t topIndex18;
    std::uint8_t unk20[0x20];
    Storage_d70d40 storage40;
};
static_assert(offsetof(PagedSlots_d70d40, topIndex18) == 0x18, "PagedSlots_d70d40::topIndex18 offset");
static_assert(offsetof(PagedSlots_d70d40, storage40) == 0x40, "PagedSlots_d70d40::storage40 offset");

void Functiond70d40(PagedSlots_d70d40* a_self, Handler_d70d40* a_handler, std::uint8_t a_flag);  // compared: 0xd70d40
