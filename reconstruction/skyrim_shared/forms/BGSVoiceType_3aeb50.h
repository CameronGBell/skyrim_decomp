// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSVoiceType, TESForm: EXE_RTTI
// unk08: GUESS(low); the members are named by offset
// data, formEditorID: CRASHLOGGER_PDB(59818@2026.10.24)
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString, _data, _size, _capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A string that starts empty.
class BSString
{
public:
    BSString() :
        _data(nullptr),
        _size(0),
        _capacity(0)
    {
    }

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};


// The base; its own layout is not spelled out.
class TESForm
{
public:
    TESForm();
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A voice type.
class BGSVoiceType : public TESForm
{
public:
    BGSVoiceType();
    ~BGSVoiceType() override;

    std::uint8_t data;  // 20
    BSString     formEditorID;  // 28
};
