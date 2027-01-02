// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Renderer1186bd0, RendererBase1186bd0: GUESS(low); the object behind the renderer that 0x1189a50 makes, the classes have no run-time type information
// ResourcePtr1186bd0, object, IdentityMatrix2D1186bd0, IdentityMatrix4_1186bd0, ViewState1186bd0, Array1186bd0, data, size, capacity: GUESS(low)
// PointerArray760_1186bd0, PointerArray778_1186bd0, Unk_1189430: GUESS(low)
// g_globalHeap: from bsscaleform/GMemoryHeap.h, labelled there
// Ring1186bd0, prev, next, TargetState1186bd0, Counters1186bd0, CacheEntry1186bd0, first, second: GUESS(low)
// unkC0, unkC4, unkC8, unkD0, unkD8, unkE0, unkE8, unk148, unk1A8, unk1B8, unk1C0, unk200, unk240, unk2D8, unk3B0, unk3B8, unk3D8, unk418, unk458, unk468, unk470, unk478, unk480, unk488, unk490, unk4A0, unk4A4, unk4A8, unk4B8, unk4D0, unk4E8, unk51C, unk534, unk554, unk558, unk598, unk5D8, unk618, unk620, unk630, unk640, unk668, unk670, unk678, unk680, unk688, unk718, unk71C, unk720, unk728, unk740, unk748, unk760, unk778, unk790, unk798, unk7B0, unk7D8, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk48, unk50, unk58, unk34, unk38, unk60, unk61, unk64, unk68, unk6C, unk70, unk74, unk88, unk78, unkB8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap.h"
#include "../../thirdparty/scaleform/GMatrix2D.h"
#include "Cxformd6dcf0.h"
#include "FreeFunction_d02350.h"
#include "Lockd6eb10.h"
#include "Object1187ad0.h"
#include "ScaleformObject1a2cb90_d6dd20.h"

// Owns one reference to a device resource.
class ResourcePtr1186bd0
{
public:
    // Starts out empty.
    ResourcePtr1186bd0() : object(nullptr) {}

    // Gives the reference back.
    ~ResourcePtr1186bd0()
    {
        if (object) {
            object->Release();
        }
    }

    Releasable1187ad0* object;  // 00
};

// A 2D matrix that starts out as the identity. The merged GMatrix2D has no constructor.
struct IdentityMatrix2D1186bd0 : GMatrix2D
{
    // Makes the identity.
    IdentityMatrix2D1186bd0() { SetIdentity(); }
};

// A 4x4 matrix that starts out as the identity. The merged Matrix4d02350 has no constructor.
struct IdentityMatrix4_1186bd0 : Matrix4d02350
{
    // Makes the identity.
    IdentityMatrix4_1186bd0() { Functiond02350(this); }
};

// guess: a viewport; two rectangles around a pair of sizes, then two scales and flags.
struct ViewState1186bd0
{
    // Starts with empty rectangles, sizes of one and scales of one.
    ViewState1186bd0()
    {
        unk00 = 0;
        unk04 = 0;
        unk08 = 0;
        unk0C = 0;
        unk10 = unk14 = 1;
        unk18 = unk1C = unk20 = unk24 = 0;
        unk2C = 1.0f;
        unk30 = 0;
        unk28 = 1.0f;
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    float         unk28;  // 28
    float         unk2C;  // 2C
    std::uint32_t unk30;  // 30
};
static_assert(sizeof(ViewState1186bd0) == 0x34, "ViewState1186bd0 size");

// The three words of a growable array, whose elements need no destructor.
struct Array1186bd0
{
    // Starts out empty.
    Array1186bd0() : data(nullptr), size(0), capacity(0) {}

    // Frees the memory of the elements.
    ~Array1186bd0() { g_globalHeap->Free(data); }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// A growable array of counted pointers, which its destructor releases.
struct PointerArray760_1186bd0
{
    // Starts out empty.
    PointerArray760_1186bd0() : data(nullptr), size(0), capacity(0) {}

    ~PointerArray760_1186bd0();  // callee at 0x11873f0

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// Another growable array of counted pointers; the image holds a second copy of the same destructor for it.
struct PointerArray778_1186bd0
{
    // Starts out empty.
    PointerArray778_1186bd0() : data(nullptr), size(0), capacity(0) {}

    ~PointerArray778_1186bd0();  // callee at 0x11874f0

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// The links of an empty ring point at themselves.
struct Ring1186bd0
{
    // Starts as an empty ring.
    Ring1186bd0() { prev = next = this; }

    Ring1186bd0* next;  // 00
    Ring1186bd0* prev;  // 08
};

// Five values that start at zero.
struct Counters1186bd0
{
    // Clears the values.
    Counters1186bd0() : unk00(0), unk04(0), unk08(0), unk0C(0), unk10(0) {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};

// The state that 0x11875d0 destroys.
struct TargetState1186bd0
{
    // Clears most members; unk30 starts at 0x39, whose meaning is unknown, and unk2C, unk50, unk70 and unk88 stay unset.
    TargetState1186bd0()
    {
        unk00 = 0;
        unk08 = 0;
        unk10 = false;
        unk18 = 0;
        unk20 = 0;
        unk30 = 0x39;
        unk34 = 0;
        unk28 = 0;
        unk38 = 0;
        unk58 = 0;
        unk60 = false;
        unk61 = false;
        unk64 = 0;
        unk68 = 0;
        unk6C = 0;
    }

    ~TargetState1186bd0();  // callee at 0x11875d0

    std::uint64_t      unk00;   // 00
    std::uint64_t      unk08;   // 08
    bool               unk10;   // 10
    std::uint64_t      unk18;   // 18
    std::uint64_t      unk20;   // 20
    std::uint32_t      unk28;   // 28
    std::uint32_t      unk2C;   // 2C
    std::uint32_t      unk30;   // 30
    std::uint32_t      unk34;   // 34
    std::uint32_t      unk38;   // 38
    ResourcePtr1186bd0 first;   // 40
    ResourcePtr1186bd0 second;  // 48
    std::uint64_t      unk50;   // 50
    std::uint64_t      unk58;   // 58
    bool               unk60;   // 60
    bool               unk61;   // 61
    std::uint32_t      unk64;   // 64
    std::uint32_t      unk68;   // 68
    std::uint32_t      unk6C;   // 6C
    std::uint32_t      unk70;   // 70
    Counters1186bd0    unk74;   // 74
    std::uint64_t      unk88;   // 88
};
static_assert(offsetof(TargetState1186bd0, first) == 0x40, "TargetState1186bd0::first offset");
static_assert(offsetof(TargetState1186bd0, unk74) == 0x74, "TargetState1186bd0::unk74 offset");
static_assert(sizeof(TargetState1186bd0) == 0x90, "TargetState1186bd0 size");

// A record with a colour transform and two matrices.
struct CacheEntry1186bd0
{
    // Makes the transforms the identity and clears what goes with them.
    CacheEntry1186bd0()
    {
        unk00 = 0;
        unk30 = 0;
        unk58 = 0;
        unk2C = false;
    }

    std::uint64_t           unk00;  // 00
    std::uint32_t           unk08;  // 08
    Cxformd6dcf0            unk0C;  // 0C
    bool                    unk2C;  // 2C
    std::uint64_t           unk30;  // 30
    IdentityMatrix2D1186bd0 unk38;  // 38
    std::uint64_t           unk50;  // 50
    std::uint64_t           unk58;  // 58
    IdentityMatrix2D1186bd0 unk60;  // 60
    std::uint64_t           unk78;  // 78
};
static_assert(offsetof(CacheEntry1186bd0, unk60) == 0x60, "CacheEntry1186bd0::unk60 offset");
static_assert(sizeof(CacheEntry1186bd0) == 0x80, "CacheEntry1186bd0 size");

// guess: the part of the renderer that does not depend on the device.
class RendererBase1186bd0 : public ScaleformObject1a2cb90
{
public:
    // Starts with two identity matrices.
    RendererBase1186bd0() {}

    IdentityMatrix4_1186bd0 unk38;  // 038
    IdentityMatrix4_1186bd0 unk78;  // 078
    std::uint64_t           unkB8;  // 0B8
};
static_assert(sizeof(RendererBase1186bd0) == 0xC0, "RendererBase1186bd0 size");

// guess: the renderer on top of the graphics device.
class Renderer1186bd0 : public RendererBase1186bd0
{
public:
    Renderer1186bd0();  // compared: 0x1186bd0
    ~Renderer1186bd0() override;  // compared: 0x1187710

    void Unk_1189430();  // callee at 0x1189430

    bool                    unkC0;  // 0C0
    std::uint32_t           unkC4;  // 0C4
    std::uint64_t           unkC8;  // 0C8
    std::uint64_t           unkD0;  // 0D0
    ResourcePtr1186bd0      unkD8;  // 0D8
    ResourcePtr1186bd0      unkE0;  // 0E0
    ResourcePtr1186bd0      unkE8[12];  // 0E8
    ResourcePtr1186bd0      unk148[12];  // 148
    ResourcePtr1186bd0      unk1A8[2];  // 1A8
    ResourcePtr1186bd0      unk1B8;  // 1B8
    void*                   unk1C0[8];  // 1C0
    void*                   unk200[8];  // 200
    ResourcePtr1186bd0      unk240[19];  // 240
    ResourcePtr1186bd0      unk2D8[27];  // 2D8
    ResourcePtr1186bd0      unk3B0;  // 3B0
    ResourcePtr1186bd0      unk3B8[4];  // 3B8
    ResourcePtr1186bd0      unk3D8[8];  // 3D8
    ResourcePtr1186bd0      unk418[8];  // 418
    ResourcePtr1186bd0      unk458[2];  // 458
    ResourcePtr1186bd0      unk468;  // 468
    ResourcePtr1186bd0      unk470;  // 470
    ResourcePtr1186bd0      unk478;  // 478
    ResourcePtr1186bd0      unk480;  // 480
    ResourcePtr1186bd0      unk488;  // 488
    std::uint64_t           unk490[2];  // 490
    std::uint32_t           unk4A0;  // 4A0
    std::uint32_t           unk4A4;  // 4A4
    std::uint64_t           unk4A8[2];  // 4A8
    IdentityMatrix2D1186bd0 unk4B8;  // 4B8
    IdentityMatrix2D1186bd0 unk4D0;  // 4D0
    ViewState1186bd0        unk4E8;  // 4E8
    IdentityMatrix2D1186bd0 unk51C;  // 51C
    Cxformd6dcf0            unk534;  // 534
    std::uint32_t           unk554;  // 554
    IdentityMatrix4_1186bd0 unk558;  // 558
    IdentityMatrix4_1186bd0 unk598;  // 598
    IdentityMatrix4_1186bd0 unk5D8;  // 5D8
    std::uint64_t           unk618;  // 618
    Ring1186bd0             unk620;  // 620
    Ring1186bd0             unk630;  // 630
    Lockd6eb10              unk640;  // 640
    std::uint64_t           unk668;  // 668
    std::uint64_t           unk670;  // 670
    std::uint32_t           unk678;  // 678
    std::uint64_t           unk680;  // 680
    TargetState1186bd0      unk688;  // 688
    std::uint32_t           unk718;  // 718
    std::uint32_t           unk71C;  // 71C
    std::uint32_t           unk720;  // 720
    Array1186bd0            unk728;  // 728
    std::uint64_t           unk740;  // 740
    Array1186bd0            unk748;  // 748
    PointerArray760_1186bd0 unk760;  // 760
    PointerArray778_1186bd0 unk778;  // 778
    std::uint64_t           unk790;  // 790
    Array1186bd0            unk798;  // 798
    Lockd6eb10              unk7B0;  // 7B0
    CacheEntry1186bd0       unk7D8[2];  // 7D8
};
static_assert(offsetof(Renderer1186bd0, unkD8) == 0xD8, "Renderer1186bd0::unkD8 offset");
static_assert(offsetof(Renderer1186bd0, unk4B8) == 0x4B8, "Renderer1186bd0::unk4B8 offset");
static_assert(offsetof(Renderer1186bd0, unk688) == 0x688, "Renderer1186bd0::unk688 offset");
static_assert(offsetof(Renderer1186bd0, unk7D8) == 0x7D8, "Renderer1186bd0::unk7D8 offset");
static_assert(sizeof(Renderer1186bd0) == 0x8D8, "the size that 0x1189a50 allocates");
