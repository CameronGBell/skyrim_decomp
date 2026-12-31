// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_2ce880, HandleRefObj_2ce880, RefObj_2ce880, RefPtr_2ce880, Entry_2ce880, Table_2ce880, CallbackFn_2ce880, Visitor_2ce880, VisitorWrap_2ce880, ForEachResult_2ce880, Function2ce880: GUESS(low) STANDIN
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

enum class ForEachResult_2ce880 : std::uint32_t
{
    kStop = 0u,
    kContinue = 1u
};

struct Vec3_2ce880
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_2ce880) == 0x0C, "Vec3_2ce880 size");

class HandleRefObj_2ce880
{
public:
    virtual ~HandleRefObj_2ce880();  // 00
    virtual void DeleteThis();       // 01

    void IncRef()
    {
        // Reference count is shared across threads.
        _InterlockedIncrement(&count08);
    }

    void DecRef()
    {
        // Reference count is shared across threads; low 10 bits hold the strong count.
        const long prev = _InterlockedExchangeAdd(&count08, -1);
        if (((prev - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    // volatile: reference count modified via interlocked intrinsics
    volatile long count08;  // 08
};

struct RefObj_2ce880
{
    std::uint8_t      unk00[0x20];  // 00
    HandleRefObj_2ce880 ref20;      // 20
    std::uint8_t      unk30[0x24];  // 30
    Vec3_2ce880       pos54;        // 54
};
static_assert(offsetof(RefObj_2ce880, ref20) == 0x20, "RefObj_2ce880::ref20 offset");
static_assert(offsetof(RefObj_2ce880, pos54) == 0x54, "RefObj_2ce880::pos54 offset");

class RefPtr_2ce880
{
public:
    // Shares the other pointer's object and takes a count of its own, as AttachedReference in bscore/CountedReference.h does.
    RefPtr_2ce880(const RefPtr_2ce880& a_other)
        : ptr00(a_other.ptr00)
    {
        Attach(a_other.ptr00);
    }

    ~RefPtr_2ce880()
    {
        if (ptr00 != nullptr) {
            ptr00->ref20.DecRef();
        }
    }

    void Attach(RefObj_2ce880* a_object)
    {
        if (a_object != nullptr) {
            a_object->ref20.IncRef();
        }
        ptr00 = a_object;
    }

    RefObj_2ce880* Get() const { return ptr00; }

    RefObj_2ce880* ptr00;  // 00
};

struct Entry_2ce880
{
    RefPtr_2ce880 value00;  // 00
    Entry_2ce880* next08;   // 08
};
static_assert(sizeof(Entry_2ce880) == 0x10, "Entry_2ce880 size");

struct Table_2ce880
{
    std::uint32_t unk00;       // 00
    std::uint32_t capacity04;  // 04
    std::uint8_t  unk08[0x18]; // 08
    Entry_2ce880* entries20;   // 20
};
static_assert(offsetof(Table_2ce880, capacity04) == 0x04, "Table_2ce880::capacity04 offset");
static_assert(offsetof(Table_2ce880, entries20) == 0x20, "Table_2ce880::entries20 offset");

using CallbackFn_2ce880 = bool (*)(RefObj_2ce880*, void*);

struct Visitor_2ce880
{
    const float*             radius1_00;  // 00
    const Vec3_2ce880*       origin1_08;  // 08
    const float*             radius2_10;  // 10
    const Vec3_2ce880*       origin2_18;  // 18
    const CallbackFn_2ce880* callback20;  // 20
    void* const*             userData28;  // 28
    bool*                    result30;    // 30
};
static_assert(offsetof(Visitor_2ce880, result30) == 0x30, "Visitor_2ce880::result30 offset");

struct VisitorWrap_2ce880
{
    Visitor_2ce880* visitor00;  // 00
};

void Function2ce880(Table_2ce880* a_table, VisitorWrap_2ce880* a_visitor);  // compared: 0x2ce880
