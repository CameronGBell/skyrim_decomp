// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEntryPointFunctionData, BGSEntryPointFunctionData::FunctionType, BGSEntryPointFunctionData::GetType, kInvalid, kOneValue, kSpellItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 00 and 01 only
// TESObjectREFR, SpellItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type names only
#pragma once

#include <cstdint>

class TESObjectREFR;
class SpellItem;

class BGSEntryPointFunctionData
{
public:
    enum class FunctionType
    {
        kInvalid = 0,
        kOneValue = 1,
        kSpellItem = 5
    };

    virtual ~BGSEntryPointFunctionData();                  // 00
    virtual FunctionType GetType() const = 0;              // 01
};
