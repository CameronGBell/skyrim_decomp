// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj50bfa0, Function50bfa0, context, i: GUESS(low) STANDIN
// NiAlphaProperty, NiTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases used for counting.
// g_treeTexture31f4e00, g_distantTreeTexture, g_staticDataLoaded31f4de8: GUESS(low); declarations follow skyrim_shared/world/BGSDistantTreeBlock_50c100.h.
// AutoMemContext, NiPointer, NiProperty, NiObject, g_treeTypes31f4e10, g_treeLODAlphaProperty31f4e08: labelled in the shared headers.
#pragma once
#include "skyrim_shared/forms/BGSDistantTreeBlock_50b2b0.h"

class NiAlphaProperty : public NiProperty {};
class NiTexture : public NiObject {};

extern NiPointer<NiTexture> g_treeTexture31f4e00;  // 0x31f4e00
extern NiTexture* g_distantTreeTexture;  // 0x3486718
extern bool g_staticDataLoaded31f4de8;  // 0x31f4de8

struct Obj50bfa0
{
    static void Function50bfa0();
};
