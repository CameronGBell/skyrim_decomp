// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask: CRASHLOGGER_PDB(59818@2026.10.24)
// GlobalHeap_11805c0, g_globalHeap_11805c0, g_defaultLabel_11805c0, RefPtr_11805c0, Sub30_11805c0, Sub348_11805c0, Tag330_11805c0, ConstructObj_11805c0, ReleaseRef_11805c0: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// Global Scaleform memory heap interface.
class GlobalHeap_11805c0
{
public:
    virtual void  Slot00() = 0;                                    // 00
    virtual void  Slot01() = 0;                                    // 08
    virtual void  Slot02() = 0;                                    // 10
    virtual void  Slot03() = 0;                                    // 18
    virtual void  Slot04() = 0;                                    // 20
    virtual void  Slot05() = 0;                                    // 28
    virtual void  Slot06() = 0;                                    // 30
    virtual void  Slot07() = 0;                                    // 38
    virtual void  Slot08() = 0;                                    // 40
    virtual void  Slot09() = 0;                                    // 48
    virtual void* Alloc(std::size_t a_size, void* a_info) = 0;     // 50
};

extern GlobalHeap_11805c0* g_globalHeap_11805c0;  // external: 0x3275ae0
extern const char          g_defaultLabel_11805c0[];  // external: 0x1a3c798

void* ConstructObj_11805c0(void* a_mem);  // external: 0xde70a0
void  ReleaseRef_11805c0(void* a_obj);    // external: 0xcf3250

// Reference-counted smart pointer releasing via ReleaseRef_11805c0 on reassignment.
struct RefPtr_11805c0
{
    RefPtr_11805c0() : ptr(nullptr) {}

    // Replaces the managed pointer, releasing any previously held object.
    RefPtr_11805c0& operator=(void* a_ptr)
    {
        if (ptr != nullptr) {
            ReleaseRef_11805c0(ptr);
        }
        ptr = a_ptr;
        return *this;
    }

    void* ptr;  // 00
};

// Subobject at offset 0x30 holding an alias pointer at offset 0xE0.
struct Sub30_11805c0
{
    Sub30_11805c0();  // external: 0xdef8c0

    std::uint8_t unk00[0xE0];   // 000
    void*        unkE0;         // 0E0
    std::uint8_t unkE8[0x210];  // 0E8
};
static_assert(offsetof(Sub30_11805c0, unkE0) == 0xE0, "Sub30_11805c0::unkE0 offset");
static_assert(sizeof(Sub30_11805c0) == 0x2F8, "Sub30_11805c0 size");

// Packed 32-bit BGRA color tag initialized channel-by-channel.
struct Tag330_11805c0
{
    struct Channels
    {
        std::uint8_t blue;   // 00
        std::uint8_t green;  // 01
        std::uint8_t red;    // 02
        std::uint8_t alpha;  // 03
    };

    union ColorData
    {
        Channels      channels;
        std::uint32_t raw;
    };

    Tag330_11805c0() {}

    // Initializes the packed color from four channel bytes.
    Tag330_11805c0(std::uint8_t a_red, std::uint8_t a_green, std::uint8_t a_blue, std::uint8_t a_alpha)
    {
        colorData.channels.red = a_red;
        colorData.channels.green = a_green;
        colorData.channels.blue = a_blue;
        colorData.channels.alpha = a_alpha;
    }

    // Copies the packed color word.
    Tag330_11805c0& operator=(const Tag330_11805c0& a_other)
    {
        colorData.raw = a_other.colorData.raw;
        return *this;
    }

    ColorData colorData;  // 00
};
static_assert(sizeof(Tag330_11805c0) == 0x04, "Tag330_11805c0 size");

// String-like member at offset 0x348 with default initialization and assignment.
struct Sub348_11805c0
{
    Sub348_11805c0();                            // external: 0xcfc9d0
    Sub348_11805c0& operator=(const char* a_s);  // external: 0xcfd440

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Sub348_11805c0) == 0x08, "Sub348_11805c0 size");

// Scaleform movie load task state block constructed by 0x11805c0.
class BSScaleformMovieLoadTask
{
public:
    // Initializes all task fields, allocates the inner loader state, and links it.
    BSScaleformMovieLoadTask();  // compared: 0x11805c0

    std::uint64_t  unk00;   // 000
    std::uint64_t  unk08;   // 008
    std::uint64_t  unk10;   // 010
    std::uint64_t  unk18;   // 018
    std::uint64_t  unk20;   // 020
    std::uint64_t  unk28;   // 028
    Sub30_11805c0  sub30;   // 030
    RefPtr_11805c0 ref328;  // 328
    Tag330_11805c0 unk330;  // 330
    std::uint32_t  unk334;  // 334
    std::uint32_t  unk338;  // 338
    std::uint32_t  unk33C;  // 33C
    float          unk340;  // 340
    std::uint32_t  unk344;  // 344
    Sub348_11805c0 sub348;  // 348
    std::uint8_t   unk350;  // 350
    std::uint8_t   unk351;  // 351
    std::uint8_t   unk352;  // 352
    std::uint8_t   unk353;  // 353
    std::uint32_t  unk354;  // 354
    std::uint32_t  unk358;  // 358
    std::uint32_t  unk35C;  // 35C
    std::uint32_t  unk360;  // 360
    std::uint32_t  unk364;  // 364
    void*          unk368;  // 368
    std::uint8_t   unk370;  // 370
};
static_assert(offsetof(BSScaleformMovieLoadTask, sub30) == 0x30, "sub30 offset");
static_assert(offsetof(BSScaleformMovieLoadTask, ref328) == 0x328, "ref328 offset");
static_assert(offsetof(BSScaleformMovieLoadTask, unk330) == 0x330, "unk330 offset");
static_assert(offsetof(BSScaleformMovieLoadTask, unk334) == 0x334, "unk334 offset");
static_assert(offsetof(BSScaleformMovieLoadTask, unk33C) == 0x33C, "unk33C offset");
static_assert(offsetof(BSScaleformMovieLoadTask, unk340) == 0x340, "unk340 offset");
static_assert(offsetof(BSScaleformMovieLoadTask, sub348) == 0x348, "sub348 offset");
static_assert(offsetof(BSScaleformMovieLoadTask, unk350) == 0x350, "unk350 offset");
static_assert(offsetof(BSScaleformMovieLoadTask, unk352) == 0x352, "unk352 offset");
static_assert(offsetof(BSScaleformMovieLoadTask, unk354) == 0x354, "unk354 offset");
static_assert(offsetof(BSScaleformMovieLoadTask, unk35C) == 0x35C, "unk35C offset");
static_assert(offsetof(BSScaleformMovieLoadTask, unk368) == 0x368, "unk368 offset");
static_assert(offsetof(BSScaleformMovieLoadTask, unk370) == 0x370, "unk370 offset");
