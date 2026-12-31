// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLookIKNote, BSAnimNote, NiStream, NiBinaryStream: EXE_RTTI
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// BSAnimNote::LoadBinary, BSLookIKNote::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::iStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value18, value1C, unk*: GUESS(low)
#pragma once

#include <cstdint>
#include "../nimain/NiStream_f06bd0.h"
#include "../nimain/NiObject.h"

class BSAnimNote : public NiObject
{
public:
    virtual void LoadBinary(NiStream& stream);

    // 10
    std::uint8_t unk10[0x8];
};

class BSLookIKNote : public BSAnimNote
{
public:
    // Loads the note's base data, then its two own values.
    void LoadBinary(NiStream& stream) override;

    // 18
    float value18;
    // 1C
    float value1C;
};
static_assert(0x20 == sizeof(BSLookIKNote), "two values after the note's base data");
