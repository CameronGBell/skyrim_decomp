// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner4f6d70, Owner4f6d70::Owner4f6d70, Owner4f6d70::state: GUESS(low); the owner is a placeholder class
// RequestBase4f5290, RequestBase4f5290::RequestBase4f5290, RequestBase4f5290::Unk_00, RequestBase4f5290::unk08: GUESS(low) STANDIN; the base of the owner, only its copy constructor is called, the words are untouched
// RequestState4f6d70, RequestState4f6d70::RequestState4f6d70, RequestState4f6d70::unk00, RequestState4f6d70::unk04, RequestState4f6d70::unk08, RequestState4f6d70::unk0C, RequestState4f6d70::unk10, RequestState4f6d70::unk14, RequestState4f6d70::unk18: GUESS(low); the fields the owner adds after the base
// a_other: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Base of the owner; its copy constructor is a separate function.
class RequestBase4f5290
{
public:
    // Not reconstructed here; guess: copies the base part of the object.
    RequestBase4f5290(const RequestBase4f5290& a_other);  // callee 0x4f5290

    // Slot 00; not reconstructed here.
    virtual void Unk_00();

    std::uint64_t unk08[0x24];  // 08, untouched
};

static_assert(sizeof(RequestBase4f5290) == 0x128, "RequestBase4f5290 size");

// The fields the owner adds after its base.
struct RequestState4f6d70
{
    // Clears the first field and copies the five fields after it and then a byte.
    RequestState4f6d70(const RequestState4f6d70& a_other) :
        unk00(0),
        unk04(a_other.unk04),
        unk08(a_other.unk08),
        unk0C(a_other.unk0C),
        unk10(a_other.unk10),
        unk14(a_other.unk14),
        unk18(a_other.unk18)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint8_t  unk18;  // 18
};

class Owner4f6d70 : public RequestBase4f5290
{
public:
    // Copies the base part through the base's copy constructor, then copies the added fields.
    Owner4f6d70(const Owner4f6d70& a_other);  // compared: 0x4f6d70

    RequestState4f6d70 state;  // 128
};

static_assert(offsetof(Owner4f6d70, state) == 0x128, "Owner4f6d70::state offset");
