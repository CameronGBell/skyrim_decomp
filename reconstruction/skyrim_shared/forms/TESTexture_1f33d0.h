// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the class comes from the merged header below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTexture, BaseFormComponent: EXE_RTTI; from the merged header skyrim/interface/BGSMenuIcon.h
// BSFixedString, textureName: from the same header, labelled there
#pragma once

// TESTexture.h has bytes in place of the name and no destructor. BGSMenuIcon.h declares both, and every slot of the class.
#include "../../skyrim/interface/BGSMenuIcon.h"

static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");
