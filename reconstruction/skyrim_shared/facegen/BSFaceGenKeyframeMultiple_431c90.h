// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenKeyframeMultiple: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSFaceGenKeyframe: STANDIN EXE_RTTI
// values, count, isUpdated: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// timer: CRASHLOGGER_PDB(59818@2026.10.24); BSFaceGenKeyframe member at 0x0C
// type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSFaceGenKeyframe member at 0x08
// BSFaceGenKeyframeMultiple: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); placeholders that keep the vtable index of the call at 0x60; Unk_01 to Unk_0D
// GetValue: GUESS(low); the bounds-checked read that the comparison makes on both sides
// Function431c90: GUESS(low); placeholder name, signature inferred from the listing
#pragma once

#include <cstdint>

class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe() = default;
    std::uint32_t type;   // 08
    float         timer;  // 0C
};

class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual bool Unk_0C();  // slot at vtable+0x60
    virtual void Unk_0D();

    // The value at an index; out-of-range indices return zero.
    float GetValue(std::uint32_t a_index) const { return a_index < count ? values[a_index] : 0.0f; }

    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
    std::uint8_t  unk1D[3];   // 1D
    bool Function431c90(BSFaceGenKeyframeMultiple* a_other);  // compared: 0x431c90
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");
