// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x6badd0 (unmapped/support/Owner6badd0_6badd0): source copied, names replaced by placeholders.
// Owner6bae20, g_threadValue6bae20, Base6ba3b0, Member6ba450, Member6ba500, unk00, unk20, unk40: GUESS(low); placeholder names, no source for them
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the base part of the owner; its destructor is not reconstructed here. Only what the code uses is declared.
class Base6ba3b0 {
public:
    ~Base6ba3b0();

    std::uint64_t unk00[4];
};

// guess: a member part of the owner; its destructor is not reconstructed here. Only what the code uses is declared.
class Member6ba450 {
public:
    ~Member6ba450();

    std::uint64_t unk00[4];
};

// guess: the second member part of the owner; its destructor is not reconstructed here. Only what the code uses is declared.
class Member6ba500 {
public:
    ~Member6ba500();

    std::uint64_t unk00;
};

// guess: an object that clears a per-thread pointer when it is destroyed.
class Owner6bae20 : public Base6ba3b0 {
public:
    Member6ba450 unk20;
    Member6ba500 unk40;

    // guess: clears the per-thread pointer, then destroys the two members and the base.
    ~Owner6bae20();
};
static_assert(sizeof(Base6ba3b0) == 0x20, "Base6ba3b0 size");
static_assert(offsetof(Owner6bae20, unk20) == 0x20, "Owner6bae20::unk20 offset");
static_assert(offsetof(Owner6bae20, unk40) == 0x40, "Owner6bae20::unk40 offset");
