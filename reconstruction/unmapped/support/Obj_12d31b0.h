// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1284260 (unmapped/support/Obj1284260) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj_12d31b0, Obj_14222c0, Payload_12d31b0, Payload_14222c0, Target_12d31b0, Target_14222c0, Invoke, target, unk00, unk08, unk0A, unk10, unk800, unk808, unk828, unk830, unk834, unk838, unkA28, unkA48, unkC58, a_value, a_other: GUESS(low) STANDIN; original owner is unknown
// Adapted bodies: the compared bodies are adapted from the merged twin 0x1284260 (unmapped/support/Obj1284260).
#pragma once

#include <cstdint>
#include <utility>

// The argument of the stored callable: a movable block of values that are not identified.
class Payload_12d31b0
{
public:
    Payload_12d31b0(Payload_12d31b0&& a_other);  // declared only; a callee
    ~Payload_12d31b0();                        // declared only

    std::uint64_t unk00;        // 000
    std::uint64_t unk08[0x104]; // 008
    std::uint64_t unk828;       // 828
    std::uint32_t unk830;       // 830
    std::uint32_t unk834;       // 834
    std::uint64_t unk838[0x42]; // 838
    std::uint64_t unkA48[0x42]; // A48
    std::uint64_t unkC58;       // C58
};
static_assert(sizeof(Payload_12d31b0) == 0xc60, "Payload_12d31b0 size");

// The stored callable; it takes its argument by value.
class Target_12d31b0
{
public:
    void operator()(Payload_12d31b0 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj_12d31b0
{
public:
    virtual void Invoke(Payload_12d31b0&& a_value);  // compared: 0x12d31b0

    Target_12d31b0 target;  // 08
};

// The argument of the stored callable: a movable block of values that are not identified.
class Payload_14222c0
{
public:
    Payload_14222c0(Payload_14222c0&& a_other);  // declared only; a callee
    ~Payload_14222c0();                        // declared only

    std::uint64_t unk00;        // 000
    std::uint16_t unk08;        // 008
    std::uint16_t unk0A;        // 00A
    std::uint64_t unk10[0xfe];  // 010
    std::uint64_t unk800;       // 800
    std::uint64_t unk808[0x44]; // 808
    std::uint64_t unkA28;       // A28
};
static_assert(sizeof(Payload_14222c0) == 0xa30, "Payload_14222c0 size");

// The stored callable; it takes its argument by value.
class Target_14222c0
{
public:
    void operator()(Payload_14222c0 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj_14222c0
{
public:
    virtual void Invoke(Payload_14222c0&& a_value);  // compared: 0x14222c0

    Target_14222c0 target;  // 08
};
