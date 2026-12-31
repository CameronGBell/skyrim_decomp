// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione9e970, ClearSlot, Slot_e9e970, Packer_e9e970, Pair_e9e970, Rect_e9e970, GlyphEntry_e9e970, Texture_e9e970, TextureSlot_e9e970, Cache_e9e970, Set, CopyFrom, RemoveHandler, Release, VSlot01, VSlot02, VSlot03, VSlot04, VSlot05, VSlot06, VSlot07, VSlot08, VSlot09, VSlot0A, prev, next, unk10, flags40, x, y, x1, y1, x2, y2, pos, rect, id18, refCount, texture, handler08, handler10, handler18, count, unk00, glyphCount, unk28, glyphPages, unk40, slots, unkA8, packer, listHead, a_self, a_id, a_release, a_slot, a_handler, a_x, a_y, a_x1, a_y1, a_x2, a_y2, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Slot_e9e970
{
    Slot_e9e970* prev;      // 00
    Slot_e9e970* next;      // 08
    std::uint8_t unk10[0x30];  // 10
    std::uint16_t flags40;  // 40
};
static_assert(offsetof(Slot_e9e970, next) == 0x08, "Slot_e9e970::next offset");
static_assert(offsetof(Slot_e9e970, flags40) == 0x40, "Slot_e9e970::flags40 offset");

struct Packer_e9e970
{
    void ClearSlot(Slot_e9e970* a_slot);  // callee at 0xea2440

    std::uint8_t unk00[0x48];  // 00
    Slot_e9e970 listHead;      // 48
};
static_assert(offsetof(Packer_e9e970, listHead) == 0x48, "Packer_e9e970::listHead offset");

struct Pair_e9e970
{
    void Set(std::uint32_t a_x, std::uint32_t a_y)
    {
        x = a_x;
        y = a_y;
    }

    std::uint32_t x;  // 00
    std::uint32_t y;  // 04
};

struct Rect_e9e970
{
    void Set(std::uint32_t a_x1, std::uint32_t a_y1, std::uint32_t a_x2, std::uint32_t a_y2)
    {
        x1 = a_x1;
        y1 = a_y1;
        x2 = a_x2;
        y2 = a_y2;
    }

    std::uint32_t x1;  // 00
    std::uint32_t y1;  // 04
    std::uint32_t x2;  // 08
    std::uint32_t y2;  // 0C
};

struct GlyphEntry_e9e970
{
    void CopyFrom(const GlyphEntry_e9e970& a_rhs)
    {
        pos.Set(a_rhs.pos.x, a_rhs.pos.y);
        rect.Set(a_rhs.rect.x1, a_rhs.rect.y1, a_rhs.rect.x2, a_rhs.rect.y2);
        id18 = a_rhs.id18;
    }

    Pair_e9e970 pos;     // 00
    Rect_e9e970 rect;    // 08
    std::uint32_t id18;  // 18
};
static_assert(offsetof(GlyphEntry_e9e970, rect) == 0x08, "GlyphEntry_e9e970::rect offset");
static_assert(offsetof(GlyphEntry_e9e970, id18) == 0x18, "GlyphEntry_e9e970::id18 offset");
static_assert(sizeof(GlyphEntry_e9e970) == 0x1C, "GlyphEntry_e9e970 size");

struct Texture_e9e970
{
    virtual ~Texture_e9e970();                    // 00
    virtual void VSlot01();                       // 08
    virtual void VSlot02();                       // 10
    virtual void VSlot03();                       // 18
    virtual void VSlot04();                       // 20
    virtual void VSlot05();                       // 28
    virtual void VSlot06();                       // 30
    virtual void VSlot07();                       // 38
    virtual void VSlot08();                       // 40
    virtual void VSlot09();                       // 48
    virtual void VSlot0A();                       // 50
    virtual void RemoveHandler(void* a_handler);  // 58

    void Release()
    {
        // Atomically decrement shared texture reference count and delete when last reference drops.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    long refCount;       // 08
};
static_assert(offsetof(Texture_e9e970, refCount) == 0x08, "Texture_e9e970::refCount offset");

struct TextureSlot_e9e970
{
    Texture_e9e970* texture;  // 00
    void* handler08;          // 08
    std::uint64_t handler10;  // 10
    std::uint64_t handler18;  // 18
    std::uint32_t count;      // 20
};
static_assert(offsetof(TextureSlot_e9e970, handler08) == 0x08, "TextureSlot_e9e970::handler08 offset");
static_assert(offsetof(TextureSlot_e9e970, count) == 0x20, "TextureSlot_e9e970::count offset");
static_assert(sizeof(TextureSlot_e9e970) == 0x28, "TextureSlot_e9e970 size");

struct Cache_e9e970
{
    std::uint8_t unk00[0x20];       // 000
    std::size_t glyphCount;         // 020
    std::uint8_t unk28[0x10];       // 028
    GlyphEntry_e9e970** glyphPages; // 038
    std::uint8_t unk40[0x18];       // 040
    TextureSlot_e9e970 slots[2];    // 058
    std::uint8_t unkA8[0x9E0];      // 0A8
    Packer_e9e970 packer;           // A88
};
static_assert(offsetof(Cache_e9e970, glyphCount) == 0x20, "Cache_e9e970::glyphCount offset");
static_assert(offsetof(Cache_e9e970, glyphPages) == 0x38, "Cache_e9e970::glyphPages offset");
static_assert(offsetof(Cache_e9e970, slots) == 0x58, "Cache_e9e970::slots offset");
static_assert(offsetof(Cache_e9e970, packer) == 0xA88, "Cache_e9e970::packer offset");

void Functione9e970(Cache_e9e970* a_self, std::uint32_t a_id, bool a_release);  // compared: 0xe9e970
