// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling hints through the included bsmain/TES_1a4170.h and skyrim_shared/world/TESWaterSystem_52c540.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the classes come from the merged TES_1a4170.h and TESWaterSystem_52c540.h.
// 0x1a4cc0 TES::Function1a4cc0
// GetInteriorCell, a_tes, a_index, HasWater, ShowCellNode, ShowCellLayer, kLandLayer, kPortalLayer, kWaterLayer, g_waterSystem21a05e8, kText_17f4130, a_cell, a_updateCell, a_culled, a_flags, i, x, y, node, child, portals, portalNode, interior, sky, interiorCount, cell, ReconstructedTESWaterSystem, Function52c540: GUESS(low)
// TESWaterSystem, flags: from skyrim_shared/world/TESWaterSystem_52c540.h, labelled there
// SetAppCulled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the name of NiAVObject::SetAppCulled there, here a free helper over the flags word
// g_landFlags, g_uGridsToLoad: from bsmain/TESGlobals.h, labelled there
// TES::Function1a4cc0, a_layer, a_show, a_attachedOnly, BSFixedString, Function227120, Function2aee30, Function2bcbf0, Function2cacc0, GetCell3D, GetChild1a6980, GetSkyCell, NiAVObject, NiNode, TESObjectCELL, cellFlags, name, childrenData, childrenSize, data, g_TES, g_unk2077750, g_unk2077768, gridCells, interiorCell, worldSpace, exteriorBuffer, interiorBuffer, unk124, unkF4: from bsmain/TES_1a4170.h, labelled there
// Adapted bodies: none
#pragma once

#include "../skyrim_shared/world/TESWaterSystem_52c540.h"
#include "TES_1a4170.h"

extern ReconstructedTESWaterSystem::TESWaterSystem* g_waterSystem21a05e8;  // data at 0x21a05e8
extern const char kText_17f4130[];  // name of the objects under the portal layer that stay as they are
