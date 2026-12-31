// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a Scaleform-style path-iterator step routine that advances through shape records and edges.
// Functione28460, EdgeCoords_e28460, EdgeData_e28460, Item_e28460, Stream_e28460, SubIter_e28460, Iter_e28460: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct EdgeCoords_e28460 {
    std::uint32_t x00;
    std::uint32_t y04;
    std::uint32_t x08;
    std::uint32_t y0C;
};

static_assert(offsetof(EdgeCoords_e28460, y0C) == 0x0C, "EdgeCoords_e28460::y0C offset");
static_assert(sizeof(EdgeCoords_e28460) == 0x10, "EdgeCoords_e28460 size");

struct EdgeData_e28460 {
    EdgeCoords_e28460 coords00;
    std::uint8_t flag10;
};

static_assert(offsetof(EdgeData_e28460, flag10) == 0x10, "EdgeData_e28460::flag10 offset");

struct Item_e28460 {
    std::uint32_t kind00;
    union {
        EdgeData_e28460 edge04;
        struct {
            std::uint32_t startX04;
            std::uint32_t startY08;
            std::uint32_t styles0C[3];
        } path04;
    };
};

static_assert(offsetof(Item_e28460, edge04) == 0x04, "Item_e28460::edge04 offset");
static_assert(sizeof(Item_e28460) == 0x18, "Item_e28460 size");

struct Stream_e28460 {
    void Step();
    void Reset();

    void SkipPath() {
        const std::uint8_t st = status34;
        if (st == 1u) {
            return;
        }
        if (st == 2u) {
            do {
                Step();
            } while (status34 == 3u);
        } else {
            Reset();
        }
    }

    void GetStyles(std::uint32_t* a_styles) const {
        a_styles[0] = style28;
        a_styles[1] = style2C;
        a_styles[2] = style30;
    }

    std::uint8_t unk00[0x28];
    std::uint32_t style28;
    std::uint32_t style2C;
    std::uint32_t style30;
    std::uint8_t status34;
};

static_assert(offsetof(Stream_e28460, style28) == 0x28, "Stream_e28460::style28 offset");
static_assert(offsetof(Stream_e28460, status34) == 0x34, "Stream_e28460::status34 offset");

struct SubIter_e28460 {
    SubIter_e28460() = default;
    explicit SubIter_e28460(Stream_e28460* a_stream)
        : stream00(a_stream), index08(0u) {
        const std::uint8_t st = a_stream->status34;
        if ((st & 0x80u) == 0u && st != 1u) {
            do {
                a_stream->Step();
            } while (a_stream->status34 == 3u);
        }
    }

    bool IsFinished() const {
        const std::uint8_t st = stream00->status34;
        return st == 1u || (st & 0x80u) == 0u;
    }

    void ReadEdge(EdgeData_e28460* a_out, bool a_flag);
    void InitStart(std::uint32_t* a_x, std::uint32_t* a_y);

    Stream_e28460* stream00;
    std::uint32_t index08;
    std::uint32_t unk0C;
};

static_assert(offsetof(SubIter_e28460, index08) == 0x08, "SubIter_e28460::index08 offset");
static_assert(sizeof(SubIter_e28460) == 0x10, "SubIter_e28460 size");

struct Iter_e28460 {
    std::uint8_t unk00[0x10];
    Stream_e28460 stream10;
    std::uint8_t unk48[0x50];
    SubIter_e28460 subIter98;
    Item_e28460 currentA8;
};

static_assert(offsetof(Iter_e28460, stream10) == 0x10, "Iter_e28460::stream10 offset");
static_assert(offsetof(Iter_e28460, subIter98) == 0x98, "Iter_e28460::subIter98 offset");
static_assert(offsetof(Iter_e28460, currentA8) == 0xA8, "Iter_e28460::currentA8 offset");

bool Functione28460(Iter_e28460* a_self, Item_e28460* a_out);
