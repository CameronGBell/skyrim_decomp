// Source exposure: mixed (community headers; a function size from the CrashLogger PDB, no names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerManager, NiControllerSequence, NiTimeController, NiObjectNET: EXE_RTTI
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiObjectNET, NiTimeController, target, name, accumRootName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy, BSFixedString::HasValue: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSFixedString::value: GUESS(low); CommonLibSSE-NG calls it _data
// NiControllerManager::Functionf4ff80, AddSequence, SequenceSource, Functionf55750, unk10, unk18, SequenceArray, SequenceSet, SequenceMap, data, capacity, firstFree, count, growBy, unk00, unk08, free, good, sentinel, unk20, entries, unk0E: GUESS(low)
// NiControllerManager::sequenceArray, NiControllerManager::activeSequences, NiControllerManager::stringMap, NiControllerManager::listener, NiControllerManager::cumulative, NiControllerManager::tempBlendSeqs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the stand-in types are sized as the layout gives
// Adapted bodies: none; no body is taken from CommonLibSSE-NG (declarations only). NiPointer comes from the shared header reconstruction/gamebryo/nimain/NiPointer_f15600.h, which states its own origin.
#pragma once

#include "NiControllerManager_f4feb0.h"
