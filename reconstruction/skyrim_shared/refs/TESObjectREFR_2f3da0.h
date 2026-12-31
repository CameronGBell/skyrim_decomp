// Source exposure: mixed (community declarations and the pinned image, RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cellFlags, worldSpace, IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk20, unk41: GUESS(low)
// unk3B..unk96: GUESS(low); unused virtual slots between the base and GetSaveParentCell
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// parentCell, GetSaveParentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::IsInInteriorOrOutsideWorld: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include "TESObjectREFR_2e6f30.h"

class TESWorldSpace;

class TESObjectCELL : public TESForm
{
public:
    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    std::uint8_t unk20[0x20];
    std::uint8_t cellFlags;
    std::uint8_t unk41[0xE7];
    TESWorldSpace* worldSpace;
};
