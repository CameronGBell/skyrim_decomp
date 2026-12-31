// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/extradata/BSExtraData.h for BSExtraData.
// ExtraActivateRef, ExtraActivateRef::Function182fb0, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-ins reduced to what the body uses
// BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSSimpleList_3033e0.h
// REF_ACTIVATE_DATA, handle: GUESS(low)
// GetHandle2f60c0: GUESS(low)
// TESObjectREFR: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/extradata/BSExtraData.h"
#include "../../bscore/BSSimpleList_3033e0.h"

class TESObjectREFR
{
public:
    void GetHandle2f60c0(std::uint32_t& a_handle);
};

struct RefHandle
{
    std::uint32_t index;  // 00
    bool operator==(const RefHandle& a_rhs) const { return index == a_rhs.index; }
};

struct REF_ACTIVATE_DATA
{
    RefHandle handle;  // 00
    std::uint32_t unk04;   // 04
};

class ExtraActivateRef : public BSExtraData
{
public:
    virtual ~ExtraActivateRef() ;  // 00
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const ;  // 02
    REF_ACTIVATE_DATA* Function182fb0(TESObjectREFR* refr);

    BSSimpleList<REF_ACTIVATE_DATA*> parents;  // 10
    std::uint8_t activateFlags;                // 20
    std::uint8_t unk21;                        // 21
    std::uint16_t unk22;                       // 22
    std::uint32_t unk24;                       // 24
};
static_assert(sizeof(ExtraActivateRef) == 0x28, "ExtraActivateRef size");
static_assert(offsetof(ExtraActivateRef, parents) == 0x10, "ExtraActivateRef::parents position");
