// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneabc60, Heap_eabc60, Contour_eabc60, Vertex_eabc60, ByteArray_eabc60, GlyphFitter_eabc60, g_heap_eabc60: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0D, Free, AllocAutoHeap, startVertex, numVertices, x, y, data, size, capacity, contourCount, contourPages, vertexPages, flags, minX, minY, maxX, maxY, direction, GetContour, GetVertex, Resize, unk00, unk0C, unk28, unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_eabc60
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);                                                           // 60
    virtual void Slot0D();
    virtual void* AllocAutoHeap(const void* a_thisPtr, std::size_t a_size, const void* a_info);  // 70
};

extern Heap_eabc60* g_heap_eabc60;

struct Contour_eabc60
{
    std::uint32_t startVertex;  // 00
    std::uint32_t numVertices;  // 04
};
static_assert(sizeof(Contour_eabc60) == 0x8, "Contour_eabc60 size");

struct Vertex_eabc60
{
    std::int16_t x;  // 00
    std::int16_t y;  // 02
};
static_assert(sizeof(Vertex_eabc60) == 0x4, "Vertex_eabc60 size");

struct ByteArray_eabc60
{
    std::uint8_t* data;      // 00
    std::size_t size;        // 08
    std::size_t capacity;    // 10

    inline std::uint8_t* Resize(std::size_t a_newSize)
    {
        std::uint8_t* ptr;
        if (a_newSize > capacity) {
            g_heap_eabc60->Free(data);
            capacity = a_newSize;
            if (a_newSize != 0) {
                std::uint32_t info = 2;
                ptr = static_cast<std::uint8_t*>(g_heap_eabc60->AllocAutoHeap(&data, a_newSize, &info));
                data = ptr;
            } else {
                ptr = nullptr;
                data = nullptr;
            }
        } else {
            ptr = data;
        }
        size = a_newSize;
        return ptr;
    }
};
static_assert(sizeof(ByteArray_eabc60) == 0x18, "ByteArray_eabc60 size");

struct GlyphFitter_eabc60
{
    inline const Contour_eabc60& GetContour(std::uint32_t a_index) const
    {
        return contourPages[a_index >> 4][a_index & 0xF];
    }

    inline Vertex_eabc60 GetVertex(std::uint32_t a_index) const
    {
        return vertexPages[a_index >> 6][a_index & 0x3F];
    }

    std::uint8_t unk00[0x8];        // 00
    std::uint32_t contourCount;     // 08
    std::uint8_t unk0C[0x14];       // 0C
    Contour_eabc60** contourPages;  // 20
    std::uint8_t unk28[0x18];       // 28
    Vertex_eabc60** vertexPages;    // 40
    ByteArray_eabc60 flags;         // 48
    std::uint8_t unk60[0x50];       // 60
    std::int16_t minX;              // B0
    std::int16_t minY;              // B2
    std::int16_t maxX;              // B4
    std::int16_t maxY;              // B6
    std::int32_t direction;         // B8
};
static_assert(offsetof(GlyphFitter_eabc60, contourCount) == 0x08, "contourCount offset");
static_assert(offsetof(GlyphFitter_eabc60, contourPages) == 0x20, "contourPages offset");
static_assert(offsetof(GlyphFitter_eabc60, vertexPages) == 0x40, "vertexPages offset");
static_assert(offsetof(GlyphFitter_eabc60, flags) == 0x48, "flags offset");
static_assert(offsetof(GlyphFitter_eabc60, minX) == 0xB0, "minX offset");
static_assert(offsetof(GlyphFitter_eabc60, direction) == 0xB8, "direction offset");

void Functioneabc60(GlyphFitter_eabc60* a_self, std::int32_t a_axis);  // compared: 0xeabc60
