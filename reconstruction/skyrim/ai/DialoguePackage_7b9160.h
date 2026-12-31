// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol map; the pinned image listing, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialoguePackage, DialoguePackage::IsPackageOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// DialoguePackage::IsPackageOwner: SYMBOLS(tesv-2013-map)
// ownerHandle, unk00, candidate, owner: GUESS(low)
// Actor: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// HandleManager18ff80: from skyrim_shared/refs/HandleManager18ff80.h, labelled there
// BSPointerHandleSmartPointer: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/HandleManager18ff80.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm spans 0x20 bytes");

class DialoguePackage
{
public:
    bool IsPackageOwner(Actor* candidate);

    std::uint8_t           unk00[0xE8];  // 00
    BSPointerHandle<Actor> ownerHandle;  // E8
};
static_assert(offsetof(DialoguePackage, ownerHandle) == 0xE8, "ownerHandle sits at 0xE8");
