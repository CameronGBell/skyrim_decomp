// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond5ca20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_tagName_d5ca20[];

struct Tag_d5ca20
{
    virtual ~Tag_d5ca20();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Trace(const char* a_name);       // vtable +0x38
    virtual void Slot08();
    virtual void Slot09();
    virtual void GetFlags(std::uint8_t& a_flags); // vtable +0x50

    std::uint16_t GetDepth();     // callee at 0xd48340
    std::uint32_t GetPlaceType(); // callee at 0xd489a0
};

struct Entry_d5ca20
{
    std::uint8_t  m_unk00[0x10]; // 00
    std::uint32_t m_frame;       // 10
    std::int32_t  m_depth;       // 14
    Tag_d5ca20*   m_tag18;       // 18
    Tag_d5ca20*   m_tag20;       // 20
    Tag_d5ca20*   m_tag28;       // 28
    Tag_d5ca20*   m_tag30;       // 30
    Tag_d5ca20*   m_tag38;       // 38
    Tag_d5ca20*   m_tag40;       // 40
    Tag_d5ca20*   m_tag48;       // 48
    Tag_d5ca20*   m_tag50;       // 50
    Tag_d5ca20*   m_tag58;       // 58
    std::uint8_t  m_placeType;   // 60
    std::uint8_t  m_flags61;     // 61
    std::uint8_t  m_pad62[6];    // 62
};
static_assert(sizeof(Entry_d5ca20) == 0x68, "Entry_d5ca20 size");

struct EntryArray_d5ca20
{
    Entry_d5ca20** m_data;  // 00
    std::ptrdiff_t m_size;  // 08
};

struct Timeline_d5ca20
{
    Entry_d5ca20* AddEntry(std::int32_t a_depth); // callee at 0xd5b7b0

    static std::ptrdiff_t UpperBound(const EntryArray_d5ca20& a_entries, std::int32_t a_depth)
    {
        std::ptrdiff_t first = 0;
        std::ptrdiff_t len = a_entries.m_size;
        while (len > 0) {
            std::ptrdiff_t half = len >> 1;
            std::ptrdiff_t mid = first + half;
            if (a_depth < a_entries.m_data[mid]->m_depth) {
                len = half;
            } else {
                first = mid + 1;
                len = len - half - 1;
            }
        }
        return first;
    }

    Entry_d5ca20* FindEntry(std::int32_t a_depth) const
    {
        const std::ptrdiff_t first = UpperBound(m_entries, a_depth);
        if (first != 0) {
            const std::ptrdiff_t last = first - 1;
            if (m_entries.m_data[last]->m_depth == a_depth) {
                return m_entries.m_data[last];
            }
        }
        return nullptr;
    }

    std::uint8_t      m_unk00[0x28]; // 00
    EntryArray_d5ca20 m_entries;     // 28
};
static_assert(sizeof(Timeline_d5ca20) == 0x38, "Timeline_d5ca20 size");

void Functiond5ca20(Tag_d5ca20* a_tag, Timeline_d5ca20* a_timeline, std::uint32_t a_frame);  // compared: 0xd5ca20
