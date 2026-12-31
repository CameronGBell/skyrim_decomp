// Source exposure: mixed (Skyrim binary analysis, community declarations, fo4-private reconstruction).
// Origin: adapted from the cited anonymous permitted sibling body; partial Skyrim class view.
// Licence: fo4-private reused with author permission conditional on anonymity (awarebayes, 2026-11-14).
// BGSOverridePackCollection: SIBLING(fo4-private@1b765c70, author-permission)
// CopyComponent: SIBLING(fo4-private@1b765c70, author-permission)
// Padding and incomplete declarations: STANDIN GUESS(low); no complete-layout or behaviour claim.
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/BGSOverridePackCollection.cpp:38
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/BaseFormComponent.h
#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
#include "../../declarations/BaseFormComponent.h"
class BGSOverridePackCollection: public BaseFormComponent { public:
virtual void CopyComponent(BaseFormComponent *apCopyFC);
class BGSListForm* pSpectatorOverRidePackList;
class BGSListForm* pObserveCorpseOverRidePackList;
class BGSListForm* pGuardWarnOverRidePackList;
class BGSListForm* pEnterCombatOverRidePackList;
};
