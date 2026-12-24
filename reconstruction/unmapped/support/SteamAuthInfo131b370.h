// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h names the other sources its own includes took).
// Code origin: reconstruction from the pinned image listing; follows 0x131b290 (unmapped/support/EpicAuthInfo131b290.cpp, pull request 3682), the same function of another class
// SPDX-License-Identifier: CC0-1.0
// SteamAuthInfo131b370: GUESS(low) STANDIN; the store name Steam is inferred from text that the constructor of this class logs
// AuthInfo131b370, Clone, unk08, text, unk430: GUESS(low) STANDIN; guess: the sign-in data of one store, inferred from the same text
// OwningPointer131b370, ptr, release: GUESS(low) STANDIN; original names are unknown
// ConditionalCallAt131a4d0, ConditionalVirtualCall: GUESS(low); the names that the merged ConditionalVirtualCall.h gives them
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// Destroys an object and frees its block. The merged ConditionalVirtualCall.h declares it too, for the same type; that
// header is larger than the project allows for an included file.
struct ConditionalVirtualCall;
extern "C" void ConditionalCallAt131a4d0(ConditionalVirtualCall* a_object);  // callee at 0x131a4d0

// A pointer and the function that frees what it points to.
template <class T>
class OwningPointer131b370
{
public:
    OwningPointer131b370(T* a_object, void (*a_release)(void*)) :
        ptr(a_object),
        release(a_release)
    {
    }

    OwningPointer131b370(OwningPointer131b370&& a_other) :
        ptr(a_other.ptr),
        release(a_other.release)
    {
        a_other.ptr = nullptr;
        a_other.release = nullptr;
    }

    // Takes over what an owner of another type holds.
    template <class U>
    OwningPointer131b370(OwningPointer131b370<U>&& a_other) :
        ptr(a_other.ptr),
        release(a_other.release)
    {
        a_other.ptr = nullptr;
        a_other.release = nullptr;
    }

    ~OwningPointer131b370()
    {
        if (release) {
            release(ptr);
        }
        ptr = nullptr;
    }

    T* ptr;                  // 00
    void (*release)(void*);  // 08
};

// The sign-in data that every platform has.
class AuthInfo131b370
{
public:
    AuthInfo131b370(const AuthInfo131b370& a_other);  // callee at 0x131a7e0
    virtual ~AuthInfo131b370();                                    // 00
    virtual OwningPointer131b370<AuthInfo131b370> Clone() const = 0;  // 01

    std::uint32_t unk08;           // 008
    InlineText<char, 0x400> text;  // 010
    InlineText<char, 0x8> unk430;  // 430
};
static_assert(offsetof(AuthInfo131b370, unk430) == 0x430, "AuthInfo131b370 unk430 offset");
static_assert(sizeof(AuthInfo131b370) == 0x458, "AuthInfo131b370 size");

// The sign-in data for Steam; it adds no members.
class SteamAuthInfo131b370 : public AuthInfo131b370
{
public:
    ~SteamAuthInfo131b370() override;                             // 00
    OwningPointer131b370<AuthInfo131b370> Clone() const override;  // 01, compared: 0x131b370
};
static_assert(sizeof(SteamAuthInfo131b370) == 0x458, "SteamAuthInfo131b370 size");
