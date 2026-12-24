// Source exposure: mixed (community headers; the pinned image listing; fo4-private@1b765c70 names through reconstruction/skyrim_shared/pathfinding/PathBuilderFlight_5019e0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_other, a_location, a_radius, a_height, a_out: GUESS(low); parameter names
// PathBuilderFlight, PathBuilderFlight::GetMaximumHeightAtLocation, PathingRequestFly, NiPoint3, arRequest, arLocation, afRadius, arHeight: SIBLING(fo4-private@1b765c70, author-permission); declarations follow the unit of the caller
// CountedPtr501900, HeightQuery501900, HeightSource501900, SourceSlot501900, FlyRequestData501900, data, source, pointer, refCount: GUESS(low)
// AddRef, DeleteThis, Unk00, Unk01, Unk02, Unk03, Unk04, GetQuery, GetSource, QueryHeight, Release, unk00: GUESS(low)
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Builders/PathBuilderFlight.cpp:52
#pragma once

#include <cstdint>
#include <intrin.h>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

// Holds one reference to a counted object for the length of a scope.
template <class T>
struct CountedPtr501900
{
    // Starts empty.
    CountedPtr501900() :
        pointer(nullptr)
    {}

    // Shares the object held by another pointer.
    CountedPtr501900(const CountedPtr501900& a_other) :
        pointer(a_other.pointer)
    {
        if (pointer)
        {
            pointer->AddRef();
        }
    }

    // Drops the reference and frees the object after the last one.
    ~CountedPtr501900()
    {
        T* held = pointer;
        if (held)
        {
            held->Release();
        }
    }

    T* pointer;  // 00
};

// Answers height questions for one request.
class HeightQuery501900
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual bool QueryHeight(const NiPoint3& a_location, float a_radius, float& a_height);  // 02
    // noexcept: the target's exception data has fewer states than a throwing call here would need
    virtual void DeleteThis() noexcept;  // 03

    // Drops a reference and frees the object after the last one.
    void Release()
    {
        if (_InterlockedDecrement(&refCount) == 0)  // atomic count decrement
        {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

// Makes the height query for a request.
class HeightSource501900
{
public:
    virtual ~HeightSource501900();  // 00
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void GetQuery(CountedPtr501900<HeightQuery501900>& a_out);  // 05

    // Takes one more reference.
    void AddRef()
    {
        _InterlockedIncrement(&refCount);  // atomic count increment
    }

    // Drops a reference and frees the object after the last one.
    void Release()
    {
        if (_InterlockedDecrement(&refCount) == 0)  // atomic count decrement
        {
            delete this;
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

struct SourceSlot501900
{
    const CountedPtr501900<HeightSource501900>& GetSource();  // external: 0x11b7070
};

struct FlyRequestData501900
{
    std::uint8_t     unk00[0x10];  // 00
    SourceSlot501900 source;       // 10
};

class PathingRequestFly
{
public:
    FlyRequestData501900* data;  // 00
};

class PathBuilderFlight
{
public:
    // Returns the query's answer. The caller's header, PathBuilderFlight_5019e0.h, declares no return value.
    static bool GetMaximumHeightAtLocation(const PathingRequestFly& arRequest, const NiPoint3& arLocation, float afRadius, float& arHeight);  // compared: 0x501900
};
