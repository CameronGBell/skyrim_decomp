// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h names the other sources its own includes took).
// Code origin: adapted from the merged twin unmapped/support/Obj1352510.cpp; the types follow the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Request13741c0, Request13741c0::Function13741c0, GetUnk23038, Unk_02, Fail, unk00008, unk003B8, unk01378, body, response, unk23038: GUESS(low) STANDIN; partial view of a service request
// Response13741c0, unk00, unk78, unk80, resultCode, OwningPointer13741c0, Detach, ptr, release, Result13741c0, Reply13741c0, unk18, unk1E30: GUESS(low) STANDIN; original names are unknown
// Function134ae70, Function13406c0, Function1309e30: GUESS(low) STANDIN; named by address
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj13e0e90.h"
#include "ServiceRequest.h"

void Function1309e30(void* a_object);

// What a request fills in. Only the part up to its result code is declared.
struct Response13741c0
{
    std::uint8_t  unk00[0x78];  // 00
    std::int64_t  unk78;        // 78
    std::uint64_t unk80;        // 80
    std::uint64_t resultCode;   // 88
};
static_assert(offsetof(Response13741c0, resultCode) == 0x88, "Response13741c0 resultCode offset");

// A pointer and the function that frees what it points to.
template <class T>
class OwningPointer13741c0
{
public:
    OwningPointer13741c0(T* a_object, void (*a_release)(void*)) :
        ptr(a_object),
        release(a_release)
    {
    }

    OwningPointer13741c0(OwningPointer13741c0&& a_other) :
        ptr(a_other.ptr),
        release(a_other.release)
    {
        a_other.ptr = nullptr;
        a_other.release = nullptr;
    }

    // Takes over what an owner of another type holds.
    template <class U>
    OwningPointer13741c0(OwningPointer13741c0<U>&& a_other) :
        ptr(a_other.ptr),
        release(a_other.release)
    {
        a_other.ptr = nullptr;
        a_other.release = nullptr;
    }

    ~OwningPointer13741c0()
    {
        if (release) {
            release(ptr);
        }
        ptr = nullptr;
    }

    // Gives the object up without freeing it.
    T* Detach()
    {
        T* detached = ptr;
        ptr = nullptr;
        return detached;
    }

    T* ptr;                  // 00
    void (*release)(void*);  // 08
};

// What a finished request hands out. guess: the base class of all responses, which is not known here.
using Result13741c0 = OwningPointer13741c0<void>;
static_assert(sizeof(Result13741c0) == 0x10, "Result13741c0 size");

// The service's reply: its status fields, and further on what the result code is read from.
struct Reply13741c0 : public Obj13e0e90
{
    std::uint8_t unk18[0x1E18];  // 0018
    void*        unk1E30;        // 1E30
};
static_assert(offsetof(Reply13741c0, unk1E30) == 0x1E30, "Reply13741c0 unk1E30 offset");

// Turns the reply's two status numbers and its detail into one result code.
std::uint64_t Function13406c0(std::int32_t a_status, std::int32_t a_serviceCode, void* a_detail);

class Request13741c0
{
public:
    virtual ~Request13741c0();                                 // 00
    virtual std::uint64_t GetUnk23038() const;                 // 01
    virtual void Unk_02();                                     // 02
    virtual Result13741c0 Function13741c0(Reply13741c0* a_reply);  // 03, compared: 0x13741c0
    virtual Result13741c0 Fail(std::uint64_t a_resultCode);    // 04

    void Function134ae70(Reply13741c0* a_reply);

    std::uint8_t unk00008[0x3B0];                     // 00008
    InlineText<wchar_t, 0x7D0> unk003B8;              // 003B8
    std::uint8_t unk01378[0x20C40];                   // 01378
    RequestBody body;                                 // 21FB8
    OwningPointer13741c0<Response13741c0> response;   // 23028
    std::uint64_t unk23038;                           // 23038
};
static_assert(sizeof(Request13741c0) == 0x23040, "Request13741c0 size");
