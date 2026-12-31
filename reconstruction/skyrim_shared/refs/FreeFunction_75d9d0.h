// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; the pinned image listing; the image's run-time type information; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Function75d9d0, GetDefaultObject, Function320140: GUESS(low)
// TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESObjectREFR, GetWorldSpace, TESForm: from TESObjectREFR_1d9d90.h, labelled there
// kDefaultWorldList: OBSERVED; the number passed to the default object lookup
// a_index, a_ref, list, listed, worldSpace: GUESS(low) STANDIN; placeholder names
#pragma once

#include "TESObjectREFR_1d9d90.h"

// A world space, as an empty stand-in; only its base TESForm matters here.
class TESWorldSpace : public TESForm
{
};

// The number of the default object that lists world spaces.
constexpr std::uint32_t kDefaultWorldList = 0x15D;

TESForm*     GetDefaultObject(std::uint32_t a_index);                        // callee at 0x154440
// Declared as the merged condition functions declare it.
std::int32_t Function320140(void*, const TESForm*);  // callee at 0x320140

// Whether the reference stands in one of the world spaces of the default list.
bool Function75d9d0(const TESObjectREFR* a_ref);
