// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Key_59b400, Target_59b400, Lookup_5869a0, Function59b400, VFunc0, VFunc1, VFunc2, VFunc3, VFunc4, VFunc5, unk00, unk08, unk68, a_key: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Key_59b400
{
    ~Key_59b400();  // callee at 0x125ad10

    std::uint64_t unk00[2];  // 00
};

class Target_59b400
{
public:
    virtual void VFunc0();  // 00
    virtual bool VFunc1();  // 08
    virtual bool VFunc2();  // 10
    virtual void VFunc3();  // 18
    virtual void VFunc4();  // 20
    virtual bool VFunc5();  // 28

    std::uint8_t  unk08[0x60];  // 08
    std::uint64_t unk68;        // 68
};
static_assert(offsetof(Target_59b400, unk68) == 0x68, "Target_59b400::unk68 offset");

Target_59b400* Lookup_5869a0(Key_59b400* a_key);  // callee at 0x5869a0

bool Function59b400(Key_59b400 a_key);  // compared: 0x59b400
