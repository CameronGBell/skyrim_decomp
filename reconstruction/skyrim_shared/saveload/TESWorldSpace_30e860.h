// Source exposure: mixed (the pinned image listing; community declarations; address library names; the sibling decompilation momusdigital/f4_decomp; the sources of the included skyrim_shared/saveload/BGSSaveLoadReferencesMap_631740.h and skyrim_shared/forms/TESForm.h).
// Code origin: original reconstruction of the declarations; the names are as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESWorldSpace::GetKeyForWorldCoord: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESWorldSpace::GetCellByPosition: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// a_position: GUESS(low)
// TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, TESForm: from skyrim_shared/saveload/BGSSaveLoadReferencesMap_631740.h, skyrim_shared/forms/TESForm.h, labelled there
#pragma once

#include "BGSSaveLoadReferencesMap_631740.h"
#include "../forms/TESForm.h"

#include <cstdint>

class TESWorldSpace : public TESForm
{
public:
    // Packs the grid coordinates of the cell at a position into one number.
    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& a_position);  // callee at 0x30e860

    // The cell at a position.
    TESObjectCELL* GetCellByPosition(const NiPoint3& a_position) const;  // callee at 0x30e8d0
};
