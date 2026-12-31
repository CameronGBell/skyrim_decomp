// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AddDisplayObject: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxPlaceObject_d47580, GFxSprite_d47580, Cxform_d47580, Matrix2D_d47580, PlaceInfo_d47580, DisplayOwner_d47580, TimelineHost_d47580, GlobalHeap_d47580, g_globalHeap_d47580, Execute, Unpack, GetTimelineHost, Free, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, mult, add, row0, row1, allocPtr, unk00, unk08, unk10, cxform, mat2d, ratio, clipDepth, flags, unk5C, unk60, unk78, unkF0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GlobalHeap_d47580
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Free(void* a_ptr);  // slot 12 (+0x60)
};

extern GlobalHeap_d47580* g_globalHeap_d47580;

struct Cxform_d47580
{
    Cxform_d47580();  // callee at 0xd6dcf0

    float mult[4];  // 00
    float add[4];   // 10
};
static_assert(sizeof(Cxform_d47580) == 0x20, "Cxform_d47580 size");

struct Matrix2D_d47580
{
    Matrix2D_d47580();  // callee at 0xd03aa0

    float row0[3];  // 00
    float row1[3];  // 0c
};
static_assert(sizeof(Matrix2D_d47580) == 0x18, "Matrix2D_d47580 size");

struct PlaceBuffer_d47580
{
    // Initializes an empty byte buffer header.
    inline PlaceBuffer_d47580() :
        allocPtr(nullptr),
        unk08(0),
        unk10(0)
    {}

    void*         allocPtr;  // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
};

struct PlaceInfo_d47580
{
    // Initializes place-object fields to default state.
    inline PlaceInfo_d47580() :
        buffer(),
        cxform(),
        mat2d()
    {
        flags = 0x40000;
        ratio = 0.0f;
        clipDepth = 0;
    }

    PlaceBuffer_d47580 buffer;     // 00
    Cxform_d47580      cxform;     // 18
    Matrix2D_d47580    mat2d;      // 38
    float              ratio;      // 50
    std::uint32_t      clipDepth;  // 54
    std::uint64_t      flags;      // 58
    std::uint64_t      unk60[3];   // 60
    std::uint64_t      unk78;      // 78
};
static_assert(sizeof(PlaceInfo_d47580) == 0x80, "PlaceInfo_d47580 size");
static_assert(offsetof(PlaceInfo_d47580, cxform) == 0x18, "cxform offset");
static_assert(offsetof(PlaceInfo_d47580, mat2d) == 0x38, "mat2d offset");
static_assert(offsetof(PlaceInfo_d47580, flags) == 0x58, "flags offset");

struct DisplayOwner_d47580
{
    std::uint64_t unk00[2];  // 00
    std::uint64_t unk10;     // 10
};

struct TimelineHost_d47580
{
    std::uint64_t        unk00[30];  // 00
    DisplayOwner_d47580* unkF0;      // f0
};
static_assert(offsetof(TimelineHost_d47580, unkF0) == 0xf0, "unkF0 offset");

struct GFxSprite_d47580
{
    virtual void                 Unk_00();
    virtual void                 Unk_01();
    virtual void                 Unk_02();
    virtual void                 Unk_03();
    virtual void                 Unk_04();
    virtual void                 Unk_05();
    virtual void                 Unk_06();
    virtual void                 Unk_07();
    virtual void                 Unk_08();
    virtual void                 Unk_09();
    virtual void                 Unk_0A();
    virtual void                 Unk_0B();
    virtual void                 Unk_0C();
    virtual void                 Unk_0D();
    virtual void                 Unk_0E();
    virtual void                 Unk_0F();
    virtual void                 Unk_10();
    virtual void                 Unk_11();
    virtual void                 Unk_12();
    virtual void                 Unk_13();
    virtual void                 Unk_14();
    virtual void                 Unk_15();
    virtual void                 Unk_16();
    virtual void                 Unk_17();
    virtual void                 Unk_18();
    virtual void                 Unk_19();
    virtual void                 Unk_1A();
    virtual void                 Unk_1B();
    virtual TimelineHost_d47580* GetTimelineHost();  // slot 28 (+0xe0)

    void AddDisplayObject(
        const PlaceInfo_d47580* a_info,
        void*                   a_name,
        void*                   a_initEvents,
        void*                   a_initObj,
        std::int32_t            a_replaceIfDepthOccupied,
        std::uint32_t           a_addFlags,
        void*                   a_charCreated,
        void*                   a_origChar);  // callee at 0xd5b9b0
};

class GFxPlaceObject_d47580
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unpack(PlaceInfo_d47580* a_out);  // slot 8 (+0x40)

    void Execute(GFxSprite_d47580* a_sprite);  // compared: 0xd47580
};
