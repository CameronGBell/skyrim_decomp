// Source exposure: mixed (community declarations through bsscaleform/GMemoryHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; includes bsscaleform/GMemoryHeap.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap: from bsscaleform/GMemoryHeap.h, labelled there
// Functione05f90, Matrix2D_e05f90, GradientRecord_e05f90, GradientData_e05f90, Resource_e05f90, ResourceHandle_e05f90, FillStyle_e05f90, MovieDef_e05f90, Loader_e05f90, LineStyle_e05f90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bsscaleform/GMemoryHeap.h"

struct Loader_e05f90;

struct Matrix2D_e05f90
{
    inline Matrix2D_e05f90()
    {
        SetIdentity_d03aa0();
    }

    void SetIdentity_d03aa0();  // callee at 0xd03aa0

    float m[2][3];  // 00
};
static_assert(sizeof(Matrix2D_e05f90) == 0x18, "Matrix2D_e05f90 size");

struct GradientRecord_e05f90
{
    std::uint32_t ratio00;  // 00
    std::uint32_t color04;  // 04
};
static_assert(offsetof(GradientRecord_e05f90, color04) == 0x04, "GradientRecord_e05f90::color04 offset");

struct GradientData_e05f90
{
    void Release_cf3250();  // callee at 0xcf3250

    std::uint8_t           unk00[0x12];  // 00
    std::uint16_t          count12;      // 12
    std::uint32_t          unk14;        // 14
    GradientRecord_e05f90* records18;    // 18
};
static_assert(offsetof(GradientData_e05f90, count12) == 0x12, "GradientData_e05f90::count12 offset");
static_assert(offsetof(GradientData_e05f90, records18) == 0x18, "GradientData_e05f90::records18 offset");

struct Resource_e05f90
{
    void Release_d07fb0();  // callee at 0xd07fb0
};

struct ResourceHandle_e05f90
{
    inline ResourceHandle_e05f90() : kind00(0u), resource08(nullptr) {}

    std::uint32_t    kind00;      // 00
    std::uint32_t    unk04;       // 04
    Resource_e05f90* resource08;  // 08
};
static_assert(sizeof(ResourceHandle_e05f90) == 0x10, "ResourceHandle_e05f90 size");

struct FillStyle_e05f90
{
    inline FillStyle_e05f90() : resource10(), matrix20()
    {
        type00 = 0u;
        flags01 = 2u;
        gradient08 = nullptr;
    }

    void Read_e05a40(Loader_e05f90* a_loader, std::int32_t a_tagType);  // callee at 0xe05a40

    // Releases any owned gradient data or resource reference held by this fill style.
    inline void Release()
    {
        if ((type00 & 0x10u) != 0u && gradient08) {
            gradient08->Release_cf3250();
        }
        if (resource10.kind00 == 0u && resource10.resource08) {
            resource10.resource08->Release_d07fb0();
        }
    }

    std::uint8_t type00;       // 00
    std::uint8_t flags01;      // 01
    std::uint8_t unk02[0x06];  // 02
    union
    {
        std::uint32_t        color08;
        GradientData_e05f90* gradient08;
    };                         // 08
    ResourceHandle_e05f90 resource10;  // 10
    Matrix2D_e05f90       matrix20;    // 20
};
static_assert(offsetof(FillStyle_e05f90, gradient08) == 0x08, "FillStyle_e05f90::gradient08 offset");
static_assert(offsetof(FillStyle_e05f90, resource10) == 0x10, "FillStyle_e05f90::resource10 offset");
static_assert(offsetof(FillStyle_e05f90, matrix20) == 0x20, "FillStyle_e05f90::matrix20 offset");
static_assert(sizeof(FillStyle_e05f90) == 0x38, "FillStyle_e05f90 size");

struct MovieDef_e05f90
{
    std::uint8_t unk00[0x38];  // 00
    GMemoryHeap* heap38;       // 38
};
static_assert(offsetof(MovieDef_e05f90, heap38) == 0x38, "MovieDef_e05f90::heap38 offset");

struct Loader_e05f90
{
    std::uint16_t ReadU16_d4faa0();                                      // callee at 0xd4faa0
    void          ReadColor_df97a0(std::uint32_t* a_out, std::int32_t a_tagType);  // callee at 0xdf97a0

    std::uint8_t     unk00[0x38];  // 00
    MovieDef_e05f90* movieDef38;   // 38
};
static_assert(offsetof(Loader_e05f90, movieDef38) == 0x38, "Loader_e05f90::movieDef38 offset");

struct LineStyle_e05f90
{
    std::uint8_t      unk00[0x08];    // 00
    std::uint16_t     width08;        // 08
    std::uint16_t     unk0A;          // 0A
    std::uint32_t     color0C;        // 0C
    FillStyle_e05f90* complexFill10;  // 10
    std::uint16_t     styleFlags18;   // 18
    std::uint16_t     unk1A;          // 1A
    float             miterSize1C;    // 1C
};
static_assert(offsetof(LineStyle_e05f90, width08) == 0x08, "LineStyle_e05f90::width08 offset");
static_assert(offsetof(LineStyle_e05f90, color0C) == 0x0C, "LineStyle_e05f90::color0C offset");
static_assert(offsetof(LineStyle_e05f90, complexFill10) == 0x10, "LineStyle_e05f90::complexFill10 offset");
static_assert(offsetof(LineStyle_e05f90, styleFlags18) == 0x18, "LineStyle_e05f90::styleFlags18 offset");
static_assert(offsetof(LineStyle_e05f90, miterSize1C) == 0x1C, "LineStyle_e05f90::miterSize1C offset");

void Functione05f90(LineStyle_e05f90* a_self, Loader_e05f90* a_loader, std::int32_t a_tagType);  // compared: 0xe05f90
