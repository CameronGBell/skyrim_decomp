// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_f_f4.cpp:265
// PathingRequestClosestGoal, PathBuilder, BuildPath, BuildPathToGoal, uiClosestGoal, BSPathingRequest, CopyTo, Goal, PathingRequest, BSPathingGoal, Location, BSPathingLocation, uiClientData, BSPathingSolution, ComputeDetailedPathLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer4f2b30, ScrapStorage4f2b30, ElementCount4f2b30, SolutionArray4f2b30, GoalArray4f2b30, InitialReserve, Free, Reserve, goals, object, heap, data, capacity, size, a_allocator, a_count, a_elementSize, a_index, a_other, a_request, a_solution, unk00, unk08, unk14, unk2C, unk88, unk11C: GUESS(low) STANDIN
// Adapted bodies: the counting constructors of BSTSmartPointer4f2b30 follow PathingPointer of the merged AutoRegisterPathBuilderFactory_4fa260.h
// IPathBuilderFactoryBase: EXE_RTTI STANDIN; as in AutoRegisterPathBuilderFactory_4fa260.h
// ClosestGoalPathBuilderFactory4f2790: GUESS(low) STANDIN; the image's records name it as an instance of AutoRegisterPathBuilderFactory
// BSPathingRequest::GetType: CRASHLOGGER_PDB(59818@2026.10.24)
// refCount, StaticType, IsType, g_PathingRequestClosestGoalKey_31ee920 (both globals as in the merged AutoRegisterSmartPtrDerivedPathingType_88e10.h), kPathingRequestClosestGoalName_18def90, HashTextce2240, a_hash, a_text, a_seed, a_object, unk0C, unk04: GUESS(low)
// IAllocatorFunctor, BSTArrayAllocatorFunctor: declared in unmapped/represented/BSTArrayReserve.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../unmapped/represented/BSTArrayReserve.h"

// A pointer that shares a counted object. The last holder deletes the object.
template <class T>
class BSTSmartPointer4f2b30
{
public:
    // Counts one more holder.
    explicit BSTSmartPointer4f2b30(T* a_object) : object(a_object)
    {
        if (a_object) {
            // intrinsic: the count is shared between threads, so it changes atomically
            _InterlockedIncrement(&a_object->refCount);
        }
    }

    BSTSmartPointer4f2b30(const BSTSmartPointer4f2b30& a_other) : BSTSmartPointer4f2b30(a_other.object) {}

    ~BSTSmartPointer4f2b30()
    {
        T* const held = object;
        // intrinsic: the count is shared between threads, so it changes atomically
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* operator->() const { return object; }
    T* Get() const { return object; }

private:
    T* object;  // 00
};

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation& operator=(const BSPathingLocation& a_other);  // callee at 0x11b6ae0

    std::uint8_t unk00[0x2B];   // 00
    std::uint8_t uiClientData;  // 2B
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct BSPathingGoal
{
    std::uint8_t      unk00[0x10];  // 00
    BSPathingLocation Location;     // 10
};

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();

    virtual std::uint32_t GetType() const;  // 01

    void CopyTo(BSPathingRequest* a_other) const;  // callee at 0x11cbb10

    // volatile: the interlocked intrinsics take a pointer to volatile long
    volatile long refCount;     // 08
    std::uint8_t  unk0C[0x3C];  // 0C
    BSPathingGoal Goal;         // 48
    std::uint8_t  unk88[0x78];  // 88
};
static_assert(offsetof(BSPathingRequest, Goal) == 0x48, "Goal offset");

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();            // callee at 0x4e3260
    ~PathingRequest() override;  // callee at 0x4e3290
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A path that was found.
class BSPathingSolution
{
public:
    BSPathingSolution();   // callee at 0x11d7270
    ~BSPathingSolution();  // callee at 0x11d7300

    float ComputeDetailedPathLength() const;        // callee at 0x11d8080
    void  CopyTo(BSPathingSolution* a_other) const;  // callee at 0x11d9f40

    // volatile: the interlocked intrinsics take a pointer to volatile long
    volatile long refCount;     // 00
    std::uint8_t  unk04[0xAC];  // 04
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// Array storage taken from the thread's scrap heap.
class ScrapStorage4f2b30
{
public:
    ScrapStorage4f2b30() : heap(nullptr), data(nullptr), capacity(0) {}

    void Free();  // callee at 0xce11f0

    void*         heap;      // 00
    void*         data;      // 08
    std::uint32_t capacity;  // 10
};

class ElementCount4f2b30
{
public:
    ElementCount4f2b30();   // callee at 0xce0970
    ~ElementCount4f2b30();  // callee at 0xce0ca0

    // callee at 0xce09f0
    bool InitialReserve(const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_elementSize);

    std::uint32_t size;  // 00
};

// One solution for every goal.
class SolutionArray4f2b30 : public ScrapStorage4f2b30, public ElementCount4f2b30
{
public:
    explicit SolutionArray4f2b30(std::uint32_t a_count)
    {
        size = 0;
        if (Reserve(a_count) && a_count) {
            BSPathingSolution* solution = static_cast<BSPathingSolution*>(data);
            for (std::uint32_t i = 0; i < a_count; ++i) {
                new (solution) BSPathingSolution();
                ++solution;
            }
            size = a_count;
        }
    }

    ~SolutionArray4f2b30()
    {
        BSPathingSolution* solution = static_cast<BSPathingSolution*>(data);
        if (solution) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                solution->~BSPathingSolution();
                ++solution;
            }
            Free();
            size = 0;
        }
    }

    BSPathingSolution& operator[](std::uint32_t a_index) { return static_cast<BSPathingSolution*>(data)[a_index]; }

private:
    bool Reserve(std::uint32_t a_count)
    {
        return InitialReserve(array_reserve::BSTArrayAllocatorFunctor<ScrapStorage4f2b30>(*this), a_count, sizeof(BSPathingSolution));
    }
};

struct GoalArray4f2b30
{
    BSPathingLocation* data;   // 00
    std::uint64_t      unk08;  // 08
    std::uint32_t      size;   // 10
    std::uint32_t      unk14;  // 14
};

extern std::uint32_t g_PathingRequestClosestGoalKey_31ee920;
extern const char    kPathingRequestClosestGoalName_18def90[];  // the name of the request type

// Works out the hash of a text.
void HashTextce2240(std::uint32_t& a_hash, const char* a_text, std::uint32_t a_seed);  // callee at 0xce2240

// A request for a path to the closest of several goals.
class PathingRequestClosestGoal : public PathingRequest
{
public:
    class PathBuilder
    {
    public:
        bool BuildPathToGoal(PathingRequest& a_request, BSPathingSolution& a_solution) const;  // callee at 0x4f2d70
        bool BuildPath(const BSTSmartPointer4f2b30<PathingRequestClosestGoal>& a_request, BSTSmartPointer4f2b30<BSPathingSolution>& a_solution) const;
    };

    // The hash of the name of this type; it is worked out at the first use.
    static std::uint32_t StaticType()
    {
        if (g_PathingRequestClosestGoalKey_31ee920 == 0) {
            HashTextce2240(g_PathingRequestClosestGoalKey_31ee920, kPathingRequestClosestGoalName_18def90, 0);
        }
        return g_PathingRequestClosestGoalKey_31ee920;
    }

    // Tells whether a request is of this type.
    static bool IsType(const BSPathingRequest* a_request)
    {
        const std::uint32_t type = StaticType();
        return a_request->GetType() == type;
    }

    GoalArray4f2b30 goals;          // 100
    std::uint32_t   uiClosestGoal;  // 118
    std::uint32_t   unk11C;         // 11C
};
static_assert(sizeof(PathingRequestClosestGoal) == 0x120, "PathingRequestClosestGoal size");

// The part of a factory that does not depend on the request type.
class IPathBuilderFactoryBase
{
public:
    virtual ~IPathBuilderFactoryBase() {}  // 00
    virtual bool BuildPath(const BSTSmartPointer4f2b30<BSPathingRequest>& a_request, BSTSmartPointer4f2b30<BSPathingSolution> a_solution) = 0;  // 01
};

// Holds the builder for the closest-goal request as a second base; the general form is in AutoRegisterPathBuilderFactory_4fa260.h.
class ClosestGoalPathBuilderFactory4f2790 : public IPathBuilderFactoryBase, public PathingRequestClosestGoal::PathBuilder
{
public:
    bool BuildPath(const BSTSmartPointer4f2b30<BSPathingRequest>& a_request, BSTSmartPointer4f2b30<BSPathingSolution> a_solution) override;  // 01, compared: 0x4f2790
};
