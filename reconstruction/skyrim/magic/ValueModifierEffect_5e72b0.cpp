// Source exposure: mixed (fo4-private sibling, the pinned image, community declarations).
// Names and signatures are provisional.
// Origin: authorized sibling and community declarations
// ValueModifierEffect::Start: SIBLING(fo4-private@1b765c70, author-permission); adapted using target evidence
// Sibling source: fo4-private@1b765c70 src/Game/Magic/ValueModifierEffect.cpp:138
// ValueModifierEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/magic/ValueModifierEffect_5e6dd0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e72b0 ValueModifierEffect::Start
#include "ValueModifierEffect_5e72b0.h"
void ValueModifierEffect::Start() {
    if (ShouldModifyOnStart())
        ModifyOnStart();
}
