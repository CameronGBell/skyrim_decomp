// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione925f0, Event_e925f0, EventPagedArray_e925f0, PtrArray_e925f0, IndexArray_e925f0, Tessellator_e925f0, Swap_e925f0: GUESS(low)
// ProcessRange, SortEdges, EmitEdges, m_a, m_b, m_y, m_size, m_pages, m_data, m_unk00, m_unk08, m_unk10, m_unk110, m_unk128, m_unk140, m_unk158, m_events, a_self, a_y1, a_y2, a_changed, a_start, a_end, a_arr, a_y, a_idx, a_x, a_z, tmp: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Event_e925f0
{
    std::uint32_t m_a;  // 00
    std::uint32_t m_b;  // 04
    float         m_y;  // 08
};
static_assert(sizeof(Event_e925f0) == 0x0C, "Event_e925f0 size");

struct EventPagedArray_e925f0
{
    const Event_e925f0& operator[](std::size_t a_idx) const
    {
        return m_pages[a_idx >> 6][a_idx & 0x3Fu];
    }

    std::size_t    m_size;    // 00 (0x170)
    std::uint64_t  m_unk08;   // 08 (0x178)
    std::uint64_t  m_unk10;   // 10 (0x180)
    Event_e925f0** m_pages;   // 18 (0x188)
};

struct PtrArray_e925f0
{
    void**        m_data;   // 00
    std::size_t   m_size;   // 08
    std::uint64_t m_unk10;  // 10
};
static_assert(sizeof(PtrArray_e925f0) == 0x18, "PtrArray_e925f0 size");

struct IndexArray_e925f0
{
    std::uint32_t* m_data;   // 00
    std::size_t    m_size;   // 08
    std::uint64_t  m_unk10;  // 10
};
static_assert(sizeof(IndexArray_e925f0) == 0x18, "IndexArray_e925f0 size");

struct Tessellator_e925f0
{
    void ProcessRange(std::uint32_t a_start, std::uint32_t a_end);  // callee at 0xe930b0
    void SortEdges(PtrArray_e925f0* a_arr);                         // callee at 0xe92260
    void EmitEdges(PtrArray_e925f0* a_arr, float a_y);              // callee at 0xe93170

    std::uint8_t           m_unk00[0x110];  // 000
    PtrArray_e925f0        m_unk110;        // 110
    PtrArray_e925f0        m_unk128;        // 128
    std::uint8_t           m_unk140[0x18];  // 140
    IndexArray_e925f0      m_unk158;        // 158
    EventPagedArray_e925f0 m_events;        // 170
};
static_assert(offsetof(Tessellator_e925f0, m_unk110) == 0x110, "m_unk110 offset");
static_assert(offsetof(Tessellator_e925f0, m_unk128) == 0x128, "m_unk128 offset");
static_assert(offsetof(Tessellator_e925f0, m_unk158) == 0x158, "m_unk158 offset");
static_assert(offsetof(Tessellator_e925f0, m_events) == 0x170, "m_events offset");

template <class T>
inline void Swap_e925f0(T& a_x, T& a_z)
{
    T tmp = a_x;
    a_x = a_z;
    a_z = tmp;
}

void Functione925f0(Tessellator_e925f0* a_self, float a_y1, float a_y2, std::int32_t a_changed);  // compared: 0xe925f0
