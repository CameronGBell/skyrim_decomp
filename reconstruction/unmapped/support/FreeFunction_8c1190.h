// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function8c1190, Allocator8c1190, Owner8c1190, Target8c1190, TargetPtr8c1190, Point8c1190, Location8c1190, Goal8c1190, Request8c1190, Path8c1190, WaterExitPath8c1190: GUESS(low) STANDIN
// g_allocator369a810, g_allocatorState369ac98, a_owner, a_location, a_goal, a_unused, a_flag: GUESS(low)
// The shape follows the merged unit unmapped/support/FreeFunction_8cde80.h, which builds a sibling class of another size.
// referenceCount, actorHandle, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30: GUESS(low); fields from the constructor in Owner8d8ba0.h
// x, y, z, w: GUESS(low); the four components follow Bounds_8cde80 in FreeFunction_8cde80.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Owner8c1190;

struct Allocator8c1190
{
    void  SetUpOnce(std::uint32_t* a_state);                                                   // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);  // callee at 0xcde250
};

extern Allocator8c1190 g_allocator369a810;       // data at 0x369a810
extern std::uint32_t   g_allocatorState369ac98;  // data at 0x369ac98

// The game heap, set up on first use.
inline Allocator8c1190& GetAllocator8c1190()
{
    if (g_allocatorState369ac98 != 2) {
        g_allocator369a810.SetUpOnce(&g_allocatorState369ac98);
    }
    return g_allocator369a810;
}

struct Target8c1190
{
    virtual ~Target8c1190();  // 00

    long refCount;  // 08
};
static_assert(offsetof(Target8c1190, refCount) == 0x08, "Target8c1190::refCount offset");

// One owner of a counted object.
struct TargetPtr8c1190
{
    TargetPtr8c1190() : ptr(nullptr) {}

    TargetPtr8c1190(const TargetPtr8c1190& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // the count is shared between threads
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

    ~TargetPtr8c1190()
    {
        Target8c1190* const old = ptr;
        if (old) {
            // the count is shared between threads
            if (_InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    Target8c1190* ptr;  // 00
};
static_assert(sizeof(TargetPtr8c1190) == 0x08, "TargetPtr8c1190 size");

// Three coordinates, copied one by one.
struct Point8c1190
{
    Point8c1190(const Point8c1190& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point8c1190) == 0x0C, "Point8c1190 size");

struct Location8c1190
{
    void*       space;  // 00
    Point8c1190 point;  // 08
};
static_assert(sizeof(Location8c1190) == 0x18, "Location8c1190 size");

struct Goal8c1190
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Goal8c1190) == 0x10, "Goal8c1190 size");

// What the path is asked to reach.
struct Request8c1190
{
    Request8c1190(const Location8c1190& a_location, const Goal8c1190& a_goal) : target(), location(a_location), goal(a_goal) {}

    TargetPtr8c1190 target;    // 00
    Location8c1190  location;  // 08
    Goal8c1190      goal;      // 20
};
static_assert(sizeof(Request8c1190) == 0x30, "Request8c1190 size");

class Path8c1190
{
public:
    explicit Path8c1190(Owner8c1190* a_owner);  // callee at 0x8d8ba0
    virtual ~Path8c1190();                      // 00

    void Function8da190();                      // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_flag);  // callee at 0x8d95e0

    long          referenceCount;  // 08
    std::uint32_t unk0C;           // 0C
    std::uint32_t actorHandle;     // 10
    std::uint32_t unk14;           // 14
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t unk24;           // 24
    std::uint32_t unk28;           // 28
    std::uint32_t unk2C;           // 2C
    void*         unk30;           // 30
};
static_assert(sizeof(Path8c1190) == 0x38, "Path8c1190 size");

// The class with the virtual functions at 0x1962b70: a combat path that leads out of the water.
class WaterExitPath8c1190 : public Path8c1190, public Request8c1190
{
public:
    WaterExitPath8c1190(Owner8c1190* a_owner, const Request8c1190& a_request) : Path8c1190(a_owner), Request8c1190(a_request) {}
    ~WaterExitPath8c1190() override;  // 00

    static void* operator new(std::size_t a_size) { return GetAllocator8c1190().Allocate(a_size, 0, false); }

    std::uint64_t unk68;  // 68
};
static_assert(sizeof(WaterExitPath8c1190) == 0x70, "WaterExitPath8c1190 size");

WaterExitPath8c1190* Function8c1190(Owner8c1190* a_owner, const Location8c1190* a_location, const Goal8c1190* a_goal, std::uint64_t a_unused, std::uint32_t a_flag);  // compared: 0x8c1190
