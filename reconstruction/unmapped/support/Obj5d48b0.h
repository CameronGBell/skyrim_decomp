// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5d48b0, Primary5d48b0, Secondary5d48b0, unk10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Primary5d48b0
{
    virtual ~Primary5d48b0() {}
};

struct Secondary5d48b0
{
    virtual ~Secondary5d48b0() {}
};

class Obj5d48b0 : public Primary5d48b0, public Secondary5d48b0
{
public:
    Obj5d48b0();
    ~Obj5d48b0() override = default;

    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(Obj5d48b0) == 0x30, "sized deletion");
