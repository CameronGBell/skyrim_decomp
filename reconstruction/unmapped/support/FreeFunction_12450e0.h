// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Writer12450e0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, WriteCount, WriteId, a_value, a_id, State12450e0, unk18, Function12450e0, a_state, a_writer: GUESS(low) STANDIN; no owner is identified
#pragma once

#include "FreeFunction_1244f60.h"

// The stream that the state is written to.
class Writer12450e0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void WriteCount(std::uint32_t a_value);  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void WriteId(std::uint32_t a_id);  // 0B
};

struct State12450e0 : public SmallIdArray1244f60
{
    std::uint32_t unk18;  // 18
};

void Function12450e0(State12450e0* a_state, Writer12450e0* a_writer);  // compared: 0x12450e0
