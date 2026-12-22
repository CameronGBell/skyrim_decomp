// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12273f0 BSTDerivedCreator<MovementPathManagerAgentLoadedAreaMonitor,MovementAgent>::Create
// CI hash: 0x12273f0 ?Create@?$BSTDerivedCreator@VMovementPathManagerAgentLoadedAreaMonitor@@VMovementAgent@@@@UEBAPEAVMovementAgent@@XZ
// 0x122cd20 BSTDerivedCreator<MovementHandlerAgentLargeDeltaIdle,MovementAgent>::Create
// CI hash: 0x122cd20 ?Create@?$BSTDerivedCreator@VMovementHandlerAgentLargeDeltaIdle@@VMovementAgent@@@@UEBAPEAVMovementAgent@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "MovementPathManagerAgentLoadedAreaMonitor_12273f0.h"

// The explicit instances emit the creator's vftable and its functions.
template struct BSTDerivedCreator<MovementPathManagerAgentLoadedAreaMonitor, MovementAgent>;
template struct BSTDerivedCreator<MovementHandlerAgentLargeDeltaIdle, MovementAgent>;
