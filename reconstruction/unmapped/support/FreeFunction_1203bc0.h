// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1203bc0, Sub_1203bc0, Obj_1203bc0, ExpectedId_1203bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class __declspec(novtable) Sub_1203bc0
{
public:
    virtual void Slot00();
    virtual std::int32_t GetId();  // 01 (+0x08)
};

struct Obj_1203bc0
{
    std::uint8_t unk00[0x30];  // 00
    Sub_1203bc0* sub30;        // 30
};
static_assert(offsetof(Obj_1203bc0, sub30) == 0x30, "Obj_1203bc0::sub30 offset");

std::int32_t ExpectedId_1203bc0();

bool Function1203bc0(Obj_1203bc0* a_obj);  // compared: 0x1203bc0
