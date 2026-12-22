// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x45a170 BSTDerivedCreator<BGSProcedureTreeSequence,IProcedureTreeItem>::Create
// CI hash: 0x45a170 ?Create@?$BSTDerivedCreator@VBGSProcedureTreeSequence@@VIProcedureTreeItem@@@@UEBAPEAVIProcedureTreeItem@@XZ
// 0x45a260 BSTDerivedCreator<BGSProcedureTreeSimultaneous,IProcedureTreeItem>::Create
// CI hash: 0x45a260 ?Create@?$BSTDerivedCreator@VBGSProcedureTreeSimultaneous@@VIProcedureTreeItem@@@@UEBAPEAVIProcedureTreeItem@@XZ
// 0x45a380 BSTDerivedCreator<BGSProcedureTreeStacked,IProcedureTreeItem>::Create
// CI hash: 0x45a380 ?Create@?$BSTDerivedCreator@VBGSProcedureTreeStacked@@VIProcedureTreeItem@@@@UEBAPEAVIProcedureTreeItem@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "BGSProcedureTreeSequence_45a170.h"

// The explicit instances emit the creator's vftable and its functions.
template struct BSTDerivedCreator<BGSProcedureTreeSequence, IProcedureTreeItem>;
template struct BSTDerivedCreator<BGSProcedureTreeSimultaneous, IProcedureTreeItem>;
template struct BSTDerivedCreator<BGSProcedureTreeStacked, IProcedureTreeItem>;
