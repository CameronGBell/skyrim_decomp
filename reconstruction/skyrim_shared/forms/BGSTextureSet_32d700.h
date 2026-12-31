// Source exposure: mixed (community class names and bases; CrashLogger PDB layout; pinned-image observations)
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTextureSet, BSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// BSTextureSet: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local partial views, BSTextureSet's own base is left out
// BGSTextureSet derives from TESBoundObject then BSTextureSet: CRASHLOGGER_PDB(59818@2026.10.24)
// Function32d700: GUESS(low)
#pragma once
#include <cstdint>
#include "TESForm_6b3a20.h"

static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// Only the base layout is modelled: the BSTextureSet base follows the 0x30-byte TESBoundObject base.
class BSTextureSet
{
public:
    virtual ~BSTextureSet();
};

class BGSTextureSet : public TESBoundObject, public BSTextureSet
{
public:
    BSTextureSet* Function32d700();
};
