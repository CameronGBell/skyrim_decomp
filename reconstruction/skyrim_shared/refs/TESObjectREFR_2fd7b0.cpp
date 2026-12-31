// Source exposure: mixed (the pinned image, sibling source, community declarations).
// Origin: independently decoded target, anonymous sibling and public declarations.
// TESObjectREFR::ShouldSaveAnimationOnUnloading: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/TESObjectREFR_Animation.cpp:133
// names: GUESS(low); names and original signatures are tentative.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2fd7b0 TESObjectREFR::ShouldSaveAnimationOnUnloading
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
#include "TESObjectREFR_2fd7b0.h"
bool TESObjectREFR::ShouldSaveAnimationOnUnloading() const { bool graph=false, furniture=false, controllers=false; GetAnimationSaveDetails(*this, graph, furniture, controllers); return (graph && !furniture) || controllers; }
