// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: declarations; one partial declaration of the world space for the units of this package that call it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); skyrim_shared/world/TESWorldSpace_30d360.h declares it on a form class of its own, which these units cannot include
// TESWorldSpace::Function30d360, TESWorldSpace::Function30dc50, a_cell, a_set: GUESS(low)
#pragma once

class TESObjectCELL;

// Partial view: the two calls of the region loader and of the cell unload.
class TESWorldSpace
{
public:
    void Function30d360(TESObjectCELL* a_cell);  // callee at 0x30d360
    void Function30dc50(bool a_set);             // callee at 0x30dc50
};
