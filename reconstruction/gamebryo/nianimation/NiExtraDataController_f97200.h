// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraDataController, NiSingleInterpController: EXE_RTTI
// NiSingleInterpController::NiSingleInterpController, NiExtraDataPointer, NiExtraDataPointer::~NiExtraDataPointer, _ptr, extraDataName, extraData, unk08: GUESS(low)
// NiExtraData: GUESS(low); names not taken from a source
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included bscore/BSFixedString.h, which names another source for it
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

class NiExtraData;

class NiExtraDataPointer
{
public:
    NiExtraDataPointer() : _ptr(nullptr) {}
    ~NiExtraDataPointer();

    NiExtraData* _ptr;
};

class NiSingleInterpController
{
public:
    NiSingleInterpController();
    virtual ~NiSingleInterpController();

    std::uint8_t unk08[0x48];
};
static_assert(sizeof(NiSingleInterpController) == 0x50, "interpolator controller size");

class NiExtraDataController : public NiSingleInterpController
{
public:
    explicit NiExtraDataController(const BSFixedString& a_name);  // compared: 0xf97200

    BSFixedString      extraDataName;
    NiExtraDataPointer extraData;
};
static_assert(offsetof(NiExtraDataController, extraData) == 0x58, "extra data position");
