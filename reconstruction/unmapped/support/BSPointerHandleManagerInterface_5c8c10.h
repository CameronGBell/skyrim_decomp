// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: adapted from the merged unit bscore/BSPointerHandleManagerInterface (0x18ff80): the body of GetSmartPointer, whose header holds the types; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Hazard_5c8c10: STANDIN EXE_RTTI; stands for Hazard, partial view without its members
// BSPointerHandleManagerInterface, GetSmartPointer, BSPointerHandle, NiPointer, TESObjectREFR, HandleEntry, g_handleTable: as labelled in bscore/BSPointerHandleManagerInterface.h
#pragma once

#include "bscore/BSPointerHandleManagerInterface.h"

// The hazard class as the handle lookup sees it. Some merged Hazard headers derive it from a TESObjectREFR of
// their own, which clashes with the one in the header above; the others can be included here but declare Hazard
// without that base, which the result type of the lookup needs.
class Hazard_5c8c10 : public TESObjectREFR
{
};
