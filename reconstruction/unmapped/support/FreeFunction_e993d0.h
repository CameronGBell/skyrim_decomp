// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione993d0, Point_e993d0, x, y, Vertex_e993d0, position, color, Buffer_e993d0, count, pageCount, unknown, pages, Grow_e993d0: GUESS(low)
#pragma once

#include <cstdint>

struct Point_e993d0 {
    float x, y;
};

struct Vertex_e993d0 {
    Point_e993d0 position;
    std::uint32_t color;
};

struct Buffer_e993d0 {
    std::uint64_t count;
    std::uint64_t pageCount;
    void* unknown;
    Vertex_e993d0** pages;
};

extern "C" void Grow_e993d0(Buffer_e993d0*, std::uint64_t);

void Functione993d0(Buffer_e993d0* buffer, const Point_e993d0& point);
