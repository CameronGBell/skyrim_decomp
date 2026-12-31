// Source exposure: mixed (pinned image listing, community declarations through GRefCountImplCore.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Shape_e289d0, Iterator_e289d0, Cursor_e289d0, Edge_e289d0, Stream_e289d0: GUESS(low) STANDIN; shape iterator inferred from the decoding and coordinate scaling
// CreateIterator, GetStart, ReadStyles, data, size, stream, flags, owner, start, offset, limit, scale, next, block, cursor, edge, kind, x, y, styles, kEnd, kTwips, kCategory: GUESS(low); allocator, stream cursor and initial edge
// GMemoryHeap, GAllocDebugInfo, g_globalHeap, GRefCountImplCore: declared in thirdparty/scaleform/GRefCountImplCore.h
#pragma once

#include "../../thirdparty/scaleform/GRefCountImplCore.h"
#include <cstdint>
#include <new>

struct Stream_e289d0
{
    const unsigned char* data;
    // The shape constructor at 0xe24970 clears eight bytes at 0x60
    // and a 16-bit member at 0x68. Only the low 32 bits set the limit.
    std::uint64_t size;
    std::uint16_t unk10;
};

struct Iterator_e289d0;

struct Shape_e289d0
{
    Iterator_e289d0* CreateIterator() const;

    std::uint8_t unk00[0x38];
    unsigned char flags;
    std::uint8_t unk39[0x1F];
    Stream_e289d0 stream;
};

struct Cursor_e289d0
{
    // Start at the first byte, with the unit scale indicated by the shape.
    explicit Cursor_e289d0(const Shape_e289d0* shape) :
        owner(shape), start(shape->stream.data), stream(shape->stream), offset(0), limit(static_cast<unsigned>(shape->stream.size))
    {
        constexpr unsigned kTwips = 0x02;
        scale = (shape->flags & kTwips) ? 0.05f : 1.0f;
    }

    void ReadStyles(unsigned&, unsigned&, unsigned&);  // 0xe28f50

    const Shape_e289d0* owner;
    const unsigned char* start;
    Stream_e289d0 stream;
    unsigned offset;
    unsigned limit;
    float scale;
};

struct Edge_e289d0
{
    explicit Edge_e289d0(Cursor_e289d0& cursor);  // 0xe24520

    const unsigned char* data;
    unsigned unk08;
    unsigned offset;
    int x;
    int y;
    // The edge constructor decodes one integer, initializes another to one
    // and tracks two positions in the input while reading coordinates.
    unsigned unk18;
    unsigned unk1C;
    const unsigned char* next;
    const unsigned char* block;
    float scale;

    // Project the start of the edge into shape coordinates.
    void GetStart(float& a_x, float& a_y) const
    {
        a_x = x * scale;
        a_y = y * scale;
    }

    // An iterator without a path has no active edge.
    Edge_e289d0() : data(nullptr), offset(0) {}
};

struct Iterator_e289d0 : GRefCountImplCore
{
    ~Iterator_e289d0() override;

    // Decode the first edge if the shape has path data.
    explicit Iterator_e289d0(const Shape_e289d0* shape) : cursor(shape)
    {
        constexpr unsigned kEnd = 4;
        if (cursor.offset >= cursor.limit) {
            kind = kEnd;
            return;
        }
        kind = 0;
        cursor.ReadStyles(styles[0], styles[1], styles[2]);
        Edge_e289d0 first(cursor);
        edge = first;
        edge.GetStart(x, y);
    }

    Cursor_e289d0 cursor;
    Edge_e289d0 edge;
    unsigned kind;
    float x;
    float y;
    unsigned styles[3];
};
