// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: adapted from the merged unit bscore/BSPointerHandleManagerInterface (0x18ff80): the body of GetSmartPointer, whose header holds the types; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion_5ddca0: STANDIN EXE_RTTI; stands for Explosion, partial view without its members
// BSPointerHandleManagerInterface, GetSmartPointer, BSPointerHandle, NiPointer, TESObjectREFR, HandleEntry, g_handleTable: as labelled in bscore/BSPointerHandleManagerInterface.h
#pragma once

#include "bscore/BSPointerHandleManagerInterface.h"

// The explosion class as the handle lookup sees it, which needs TESObjectREFR as its base. The merged Explosion headers
// that have this base declare a TESObjectREFR of their own, which clashes with the one in the header above. The others
// declare Explosion without the base, and some of them clash as well.
class Explosion_5ddca0 : public TESObjectREFR
{
};
