// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESForm, SubObj1f37b0, Form148, Form78, Form98, Form90, FormD8, FormA0, FormB0, FormF0, Form1FC, Function1f37b0, Function9924d0, g_float17e2820, g_form31df2b0, formType, value, sub, unk00, unk08, unk1B, a_form: GUESS(low) STANDIN
// Observed offsets: TESForm::formType (0x1A), SubObj1f37b0::value (0x08), Form78::sub (0x78), Form90::sub (0x90), Form98::sub (0x98), FormA0::sub (0xA0), FormB0::sub (0xB0), FormD8::sub (0xD8), FormF0::sub (0xF0), Form148::sub (0x148), Form1FC::value (0x1FC)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj1f37b0
{
    std::uint8_t unk00[0x08];  // 00
    float        value;        // 08
};
static_assert(offsetof(SubObj1f37b0, value) == 0x08, "SubObj1f37b0::value offset");

class TESForm
{
public:
    static float Function1f37b0(const TESForm* a_form);  // compared: 0x1f37b0

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct Form78 : TESForm
{
    std::uint8_t unk20[0x58];  // 20
    SubObj1f37b0 sub;          // 78
};
static_assert(offsetof(Form78, sub) == 0x78, "Form78::sub offset");

struct Form90 : TESForm
{
    std::uint8_t unk20[0x70];  // 20
    SubObj1f37b0 sub;          // 90
};
static_assert(offsetof(Form90, sub) == 0x90, "Form90::sub offset");

struct Form98 : TESForm
{
    std::uint8_t unk20[0x78];  // 20
    SubObj1f37b0 sub;          // 98
};
static_assert(offsetof(Form98, sub) == 0x98, "Form98::sub offset");

struct FormA0 : TESForm
{
    std::uint8_t unk20[0x80];  // 20
    SubObj1f37b0 sub;          // A0
};
static_assert(offsetof(FormA0, sub) == 0xA0, "FormA0::sub offset");

struct FormB0 : TESForm
{
    std::uint8_t unk20[0x90];  // 20
    SubObj1f37b0 sub;          // B0
};
static_assert(offsetof(FormB0, sub) == 0xB0, "FormB0::sub offset");

struct FormD8 : TESForm
{
    std::uint8_t unk20[0xB8];  // 20
    SubObj1f37b0 sub;          // D8
};
static_assert(offsetof(FormD8, sub) == 0xD8, "FormD8::sub offset");

struct FormF0 : TESForm
{
    std::uint8_t unk20[0xD0];  // 20
    SubObj1f37b0 sub;          // F0
};
static_assert(offsetof(FormF0, sub) == 0xF0, "FormF0::sub offset");

struct Form148 : TESForm
{
    std::uint8_t unk20[0x128];  // 20
    SubObj1f37b0 sub;           // 148
};
static_assert(offsetof(Form148, sub) == 0x148, "Form148::sub offset");

struct Form1FC : TESForm
{
    std::uint8_t unk20[0x1DC];  // 20
    float        value;         // 1FC
};
static_assert(offsetof(Form1FC, value) == 0x1FC, "Form1FC::value offset");

extern const float    g_float17e2820;  // data at 0x17e2820
extern const TESForm* g_form31df2b0;   // data at 0x31df2b0

bool Function9924d0();  // callee at 0x9924d0
