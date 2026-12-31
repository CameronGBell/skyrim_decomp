// Source exposure: mixed (community declarations and the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LOADED_REF_DATA, flags, AddChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// loadedData, Function2f6420: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstdint>
#include <cstddef>

// The body reads loadedData at offset 0x68 and its flags at offset 0x28.
struct LOADED_REF_DATA
{
    std::uint8_t  prefix00[0x28];
    std::uint16_t flags;      // 28
    std::uint8_t  prefix2A[0x4E];
};

static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loaded data offset");
