// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataType, ExtraDataType::kReferenceHandle, ExtraDataType::kAliasInstanceArray, TESForm::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); types 0x1C and 0x88 there
// BSExtraData, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::RecordFlags, TESForm::RecordFlags::RecordFlag, TESForm::RecordFlags::kDeleted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData::unk00, TESForm::unk08, TESForm::unk14, g_invalidHandle219e55c: STANDIN GUESS(low); the merged unit bsscript/GlobalRefs3d8900_3d8900.h uses the same global name
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

enum class ExtraDataType : std::uint32_t
{
    kReferenceHandle = 0x1C,
    kAliasInstanceArray = 0x88
};

class BSExtraData
{
public:
    std::uint8_t unk00[0x10];  // 00
};

class TESForm
{
public:
    struct RecordFlags
    {
        enum RecordFlag : std::uint32_t
        {
            kDeleted = 1 << 5
        };
    };

    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x08];  // 08
    std::uint32_t formFlags;    // 10
    std::uint8_t  unk14[0x0C];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

extern const std::uint32_t g_invalidHandle219e55c;
