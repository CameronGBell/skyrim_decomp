// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x816570 BSTDerivedCreator<CombatCoverSearchResult,CombatObject>::Create
// CI hash: 0x816570 ?Create@?$BSTDerivedCreator@VCombatCoverSearchResult@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x858320 BSTDerivedCreator<CombatTargetLocation,CombatObject>::Create
// CI hash: 0x858320 ?Create@?$BSTDerivedCreator@VCombatTargetLocation@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x858650 BSTDerivedCreator<CombatTargetLocationSearchResult,CombatObject>::Create
// CI hash: 0x858650 ?Create@?$BSTDerivedCreator@VCombatTargetLocationSearchResult@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x8aeaa0 BSTDerivedCreator<DiveBombSpeedController,CombatObject>::Create
// CI hash: 0x8aeaa0 ?Create@?$BSTDerivedCreator@VDiveBombSpeedController@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x8bf950 BSTDerivedCreator<CombatDisableActionController,CombatObject>::Create
// CI hash: 0x8bf950 ?Create@?$BSTDerivedCreator@VCombatDisableActionController@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x8ea370 BSTDerivedCreator<CombatApproachTargetSpeedController,CombatObject>::Create
// CI hash: 0x8ea370 ?Create@?$BSTDerivedCreator@VCombatApproachTargetSpeedController@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "CombatCoverSearchResult_816570.h"

// The explicit instances emit the creator's vftable and its functions.
template struct BSTDerivedCreator<CombatCoverSearchResult, CombatObject>;
template struct BSTDerivedCreator<CombatTargetLocation, CombatObject>;
template struct BSTDerivedCreator<CombatTargetLocationSearchResult, CombatObject>;
template struct BSTDerivedCreator<DiveBombSpeedController, CombatObject>;
template struct BSTDerivedCreator<CombatDisableActionController, CombatObject>;
template struct BSTDerivedCreator<CombatApproachTargetSpeedController, CombatObject>;
