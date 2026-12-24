// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdc0cf0, Primarydc0cf0, Targetdc0cf0, Contextdc0cf0, Calleedb8f90: GUESS(low) STANDIN; only what the code uses is declared
// Primarydc0cf0::unk08, Contextdc0cf0::unk00, Contextdc0cf0::unkf0: GUESS(low)
// StackRequestdc0cf0, StackRequestdc0cf0::Unk_00, StackRequestdc0cf0::unk08, StackRequestdc0cf0::unk0c, StackRequestdc0cf0::unk10, StackRequestdc0cf0::unk18, StackRequestdc0cf0::unk1c, StackRequestdc0cf0::unk20: GUESS(low); the request object the function builds on the stack
// a_arg4, a_arg5, a_arg6, a_arg7, a_context, a_entry, a_index, a_request, a_target, a_value, request, target: GUESS(low) STANDIN; placeholder names
// Functiondc0cf0: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// First part of the full object: only its table pointer and an untouched gap.
class Primarydc0cf0
{
public:
    // Empty; gives the part its table pointer.
    virtual ~Primarydc0cf0() {}  // 00

    std::uint64_t unk08[3];  // 08
};

// Part of the full object that the callee receives; only its table pointer is declared.
class Targetdc0cf0
{
public:
    // Empty; gives the part its table pointer.
    virtual ~Targetdc0cf0() {}  // 00
};

struct Contextdc0cf0
{
    std::uint8_t   unk00[0xf0];  // 00
    std::uint64_t* unkf0;        // F0
};
static_assert(offsetof(Contextdc0cf0, unkf0) == 0xf0, "Contextdc0cf0::unkf0 offset");

struct StackRequestdc0cf0;

// Not reconstructed here (0xdb8f90); guess: runs the request against the target.
void Calleedb8f90(Contextdc0cf0* a_context, Targetdc0cf0* a_target, std::uint64_t* a_entry, const StackRequestdc0cf0* a_request);

// The full object: the first part, then the part that the callee receives.
class Ownerdc0cf0 : public Primarydc0cf0, public Targetdc0cf0
{
public:
    // Builds a request on the stack from the arguments and hands it, the context, this object's second
    // part (its Targetdc0cf0 base, passed as this) and the table entry two past the index to the callee.
    void Functiondc0cf0(Contextdc0cf0* a_context, std::uint32_t a_value, std::int32_t a_index, std::uint64_t a_arg4, std::uint32_t a_arg5, std::uint32_t a_arg6, std::uint8_t a_arg7);
};
static_assert(sizeof(Primarydc0cf0) == 0x20, "Primarydc0cf0 size");
