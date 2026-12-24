// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerd76930, Firstd76930, Secondd76930, DeleteThis, Destroy_d76320, Unk_00, unk08: GUESS(low) STANDIN; the classes are not identified. The function takes a pointer to the second base, so it is an override of one of that base's virtual functions
#pragma once

#include <cstddef>
#include <cstdint>

class Firstd76930
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08[0x2];  // 08, up to the second base
};
static_assert(sizeof(Firstd76930) == 0x18, "the second base sits at 0x18");

class Secondd76930
{
public:
    virtual void* DeleteThis() = 0;
};

class Ownerd76930 : public Firstd76930, public Secondd76930
{
public:
    void* DeleteThis() override;  // compared: 0xd76930

    // guess: destroys the object and, when the flag is set, frees it
    void* Destroy_d76320(std::uint32_t a_flags);  // callee at 0xd76320, declared only
};
