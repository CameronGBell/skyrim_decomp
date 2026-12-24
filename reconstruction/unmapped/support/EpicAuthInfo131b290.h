// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h names the other sources its own includes took).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// EpicAuthInfo131b290: GUESS(low) STANDIN; the store name Epic is inferred from text that the constructor of this class logs
// AuthInfo131b290, Clone, unk08, text, unk430: GUESS(low) STANDIN; guess: the sign-in data of one store, inferred from the same text
// OwningPointer131b290, ptr, release: GUESS(low) STANDIN; original names are unknown
// ConditionalCallAt131a450, ConditionalVirtualCall: GUESS(low); the names that the merged ConditionalVirtualCall.h gives them
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// Destroys an object and frees its block. The merged ConditionalVirtualCall.h declares it too, for the same type; that
// header is larger than the project allows for an included file.
struct ConditionalVirtualCall;
extern "C" void ConditionalCallAt131a450(ConditionalVirtualCall* a_object);  // callee at 0x131a450

// A pointer and the function that frees what it points to.
template <class T>
class OwningPointer131b290
{
public:
    OwningPointer131b290(T* a_object, void (*a_release)(void*)) :
        ptr(a_object),
        release(a_release)
    {
    }

    OwningPointer131b290(OwningPointer131b290&& a_other) :
        ptr(a_other.ptr),
        release(a_other.release)
    {
        a_other.ptr = nullptr;
        a_other.release = nullptr;
    }

    // Takes over what an owner of another type holds.
    template <class U>
    OwningPointer131b290(OwningPointer131b290<U>&& a_other) :
        ptr(a_other.ptr),
        release(a_other.release)
    {
        a_other.ptr = nullptr;
        a_other.release = nullptr;
    }

    ~OwningPointer131b290()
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
class AuthInfo131b290
{
public:
    AuthInfo131b290(const AuthInfo131b290& a_other);  // callee at 0x131a7e0
    virtual ~AuthInfo131b290();                                    // 00
    virtual OwningPointer131b290<AuthInfo131b290> Clone() const = 0;  // 01

    std::uint32_t unk08;           // 008
    InlineText<char, 0x400> text;  // 010
    InlineText<char, 0x8> unk430;  // 430
};
static_assert(offsetof(AuthInfo131b290, unk430) == 0x430, "AuthInfo131b290 unk430 offset");
static_assert(sizeof(AuthInfo131b290) == 0x458, "AuthInfo131b290 size");

// The sign-in data for Epic; it adds no members.
class EpicAuthInfo131b290 : public AuthInfo131b290
{
public:
    ~EpicAuthInfo131b290() override;                             // 00
    OwningPointer131b290<AuthInfo131b290> Clone() const override;  // 01, compared: 0x131b290
};
static_assert(sizeof(EpicAuthInfo131b290) == 0x458, "EpicAuthInfo131b290 size");
