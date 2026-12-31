// Source exposure: mixed (pinned image listing; community, sibling symbol-file and CrashLogger declarations through the included headers; the Fallout 4 sibling, by the similarity check only).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::CreateClone (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetSettings, IsFlagSet, kClonedFlags, kDynamicCloneFlag, a_body, a_flags, a_flag: GUESS(low); the same helpers and values as in bshavok/bhkRigidBody_10568d0.cpp
// SetFlags, KeepFlags, a_bits, a_mask: GUESS(low)
// bhkRigidBodyT, bhkRigidBodyT::CopyBody: from unmapped/support/bhkRigidBodyT_1081040.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14113b090.cpp:94 resembles IsFlagSet (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../unmapped/support/bhkRigidBodyT_1081040.h"
