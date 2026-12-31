// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Mesh_e98110, Pages, Point, Polygon, Triangle, Source, Style, Build, Reset, AddPoint, Emit, Select, Process, Sort, count, pages, style, enabled, x, y, firstIndex, secondIndex, thirdIndex, styles, styleCount, hasMarkedStyle, mode, points, polygons, triangles, kMarked, source, scale, flags, index, limit, i, j, triangle: GUESS(low) STANDIN; point and triangle strides and indexed style flag
#pragma once
#include <cstddef>

struct Mesh_e98110
{
    template <class T, unsigned Shift>
    struct Pages
    {
        std::size_t count;
        std::size_t pageCount;
        std::size_t capacity;
        T** pages;

        // Index a paged collection.
        inline const T& operator[](std::size_t index) const
        {
            return pages[index >> Shift][index & ((1u << Shift) - 1)];
        }
    };
    struct Point
    {
        float x;
        float y;
    };
    struct Polygon
    {
        unsigned char unk00[0x14];
        int style;
        unsigned char unk18[8];
    };
    struct Triangle
    {
        unsigned firstIndex;
        unsigned secondIndex;
        unsigned thirdIndex;
    };
    struct Source
    {
        void Select(unsigned index); // callee at 0xe8e350
        unsigned char unk00[0x1E0];
        Pages<Point, 10> points;
        unsigned char unk200[0x78];
        Pages<Polygon, 6> polygons;
        unsigned char unk298[0x40];
        Pages<Triangle, 10> triangles;
    };
    struct Style
    {
        bool enabled;
        unsigned char unk01[55];
    };

    void Build(Source& source, const Style* styles, std::size_t count, float scale, unsigned flags, unsigned mode);
    void Reset(); // callee at 0xe99440
    void AddPoint(const Point&); // callee at 0xe993d0
    void Emit(unsigned firstIndex, unsigned secondIndex, unsigned thirdIndex, int style); // callee at 0xe991d0
    void Process(float scale, unsigned flags); // callee at 0xe997c0
    void Sort(); // callee at 0xe9a970

    unsigned char unk00[0xF8];
    const Style* styles;
    std::size_t styleCount;
    bool hasMarkedStyle;
    unsigned mode;
};
static_assert(offsetof(Mesh_e98110::Source, triangles) == 0x2D8, "triangle list");
static_assert(offsetof(Mesh_e98110, mode) == 0x10C, "mode");
