// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h names the other sources its own includes took).
// Code origin: adapted from the merged twin unmapped/support/Obj1352510.cpp; the types follow the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Request13528f0, Request13528f0::Function13528f0, GetUnk23038, Unk_02, Fail, unk00008, unk003B8, unk01378, body, response, unk23038: GUESS(low) STANDIN; partial view of a service request
// Response13528f0, unk00, unk78, unk80, resultCode, OwningPointer13528f0, Detach, ptr, release, Result13528f0, Reply13528f0, unk18, unk1E30: GUESS(low) STANDIN; original names are unknown
// Function134ae70, Function133fbb0, Function1309e30: GUESS(low) STANDIN; named by address
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj13e0e90.h"
#include "ServiceRequest.h"

void Function1309e30(void* a_object);

// What a request fills in. Only the part up to its result code is declared.
struct Response13528f0
{
    std::uint8_t  unk00[0x78];  // 00
    std::int64_t  unk78;        // 78
    std::uint64_t unk80;        // 80
    std::uint64_t resultCode;   // 88
};
static_assert(offsetof(Response13528f0, resultCode) == 0x88, "Response13528f0 resultCode offset");

// A pointer and the function that frees what it points to.
template <class T>
class OwningPointer13528f0
{
public:
    OwningPointer13528f0(T* a_object, void (*a_release)(void*)) :
        ptr(a_object),
        release(a_release)
    {
    }

    OwningPointer13528f0(OwningPointer13528f0&& a_other) :
        ptr(a_other.ptr),
        release(a_other.release)
    {
        a_other.ptr = nullptr;
        a_other.release = nullptr;
    }

    // Takes over what an owner of another type holds.
    template <class U>
    OwningPointer13528f0(OwningPointer13528f0<U>&& a_other) :
        ptr(a_other.ptr),
        release(a_other.release)
    {
        a_other.ptr = nullptr;
        a_other.release = nullptr;
    }

    ~OwningPointer13528f0()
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
using Result13528f0 = OwningPointer13528f0<void>;
static_assert(sizeof(Result13528f0) == 0x10, "Result13528f0 size");

// The service's reply: its status fields, and further on what the result code is read from.
struct Reply13528f0 : public Obj13e0e90
{
    std::uint8_t unk18[0x1E18];  // 0018
    void*        unk1E30;        // 1E30
};
static_assert(offsetof(Reply13528f0, unk1E30) == 0x1E30, "Reply13528f0 unk1E30 offset");

// Turns the reply's two status numbers and its detail into one result code.
std::uint64_t Function133fbb0(std::int32_t a_status, std::int32_t a_serviceCode, void* a_detail);

class Request13528f0
{
public:
    virtual ~Request13528f0();                                 // 00
    virtual std::uint64_t GetUnk23038() const;                 // 01
    virtual void Unk_02();                                     // 02
    virtual Result13528f0 Function13528f0(Reply13528f0* a_reply);  // 03, compared: 0x13528f0
    virtual Result13528f0 Fail(std::uint64_t a_resultCode);    // 04

    void Function134ae70(Reply13528f0* a_reply);

    std::uint8_t unk00008[0x3B0];                     // 00008
    InlineText<wchar_t, 0x7D0> unk003B8;              // 003B8
    std::uint8_t unk01378[0x20C40];                   // 01378
    RequestBody body;                                 // 21FB8
    OwningPointer13528f0<Response13528f0> response;   // 23028
    std::uint64_t unk23038;                           // 23038
};
static_assert(sizeof(Request13528f0) == 0x23040, "Request13528f0 size");
