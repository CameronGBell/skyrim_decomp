// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Member_14c79e0, DestroyMember_14c79e0, Base_14c79e0, Derived_14c79e0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Member_14c79e0;

void DestroyMember_14c79e0(Member_14c79e0* a_member);  // callee at 0x3ba7e0

struct Member_14c79e0
{
    ~Member_14c79e0() { DestroyMember_14c79e0(this); }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Member_14c79e0) == 0x20, "Member_14c79e0 size");

class Base_14c79e0
{
public:
    virtual void Slot00();  // 00
    ~Base_14c79e0() {}

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Base_14c79e0) == 0x28, "Base_14c79e0 size");

class Derived_14c79e0
{
public:
    ~Derived_14c79e0();  // compared: 0x14c79e0

    Base_14c79e0   base00;    // 00
    Member_14c79e0 member28;  // 28
    Member_14c79e0 member48;  // 48
    Member_14c79e0 member68;  // 68
};
static_assert(offsetof(Derived_14c79e0, member28) == 0x28, "Derived_14c79e0::member28 offset");
static_assert(offsetof(Derived_14c79e0, member48) == 0x48, "Derived_14c79e0::member48 offset");
static_assert(offsetof(Derived_14c79e0, member68) == 0x68, "Derived_14c79e0::member68 offset");
static_assert(sizeof(Derived_14c79e0) == 0x88, "Derived_14c79e0 size");
