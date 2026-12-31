// Source exposure: mixed (pinned image listing and merged community, CrashLogger and sibling declarations).
// Code origin: adapted from skyrim_shared/refs/TESObjectREFRSync_304e80.cpp using the observed handle lookup.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFRSync, ObjectRefHandle, TESObjectREFR, ReferencePtr, NiTransform: from skyrim_shared/refs/TESObjectREFRSync_304e80.h and its includes, labelled there
// NiAVObject, NiNode, AsNode: from gamebryo/nimain/NiAVObject_8fcd50.h, labelled there
// Function304cf0, root, gOffset304cf0, target, handle, object, source, source3D, target3D, firstPerson, added, syncBody: GUESS(low); by use in the controller calls
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFRSync_304e80.h"

#include "../../gamebryo/nimain/NiAVObject_8fcd50.h"

extern const NiTransform gOffset304cf0;
void Function304cf0(TESObjectREFR* target, const ObjectRefHandle& handle, NiAVObject* object);
