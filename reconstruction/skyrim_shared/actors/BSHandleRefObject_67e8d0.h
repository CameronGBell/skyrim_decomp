// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original, from the pinned image listing.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// TESForm, BSTEventSink: STANDIN EXE_RTTI
// unk08: STANDIN GUESS(low)
// TESForm::Unk_00, BSTEventSink::Unk_00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../refs/BSHandleRefObject.h"

class TESForm
{
public:
    virtual void Unk_00();  // 00

    std::uint8_t unk08[0x18];  // 08
};

class BSTEventSink
{
public:
    virtual void Unk_00();  // 00
};
