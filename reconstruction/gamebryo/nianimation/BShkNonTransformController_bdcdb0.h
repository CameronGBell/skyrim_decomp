// Source exposure: mixed (the sources of the included headers, named there; the pinned image listing).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkNonTransformController, NonTransformInitData, CreateByName, kNonTransformControllerFactorySize: from BShkNonTransformController_bdd020.h, labelled there
// hkStringPtr: from bshavok/hkStringPtr_aa7850.h; CopyTrimmedText_bdcce0: from unmapped/support/FreeFunction_bdcce0.h; labelled there
// CreateControllerbdcdb0, a_text, a_id, a_context: GUESS(low)
#pragma once

#include <cstdint>

#include "BShkNonTransformController_bdd020.h"
#include "bshavok/hkStringPtr_aa7850.h"
#include "unmapped/support/FreeFunction_bdcce0.h"

// Makes the controller that a text of the form "kind: payload : second text" describes. Null when the text has no kind, when the
// kind is unknown or when the controller refuses what it is set up from.
BShkNonTransformController* CreateControllerbdcdb0(const hkStringPtr& a_text, std::uint32_t a_id, void* a_context);  // compared: 0xbdcdb0
