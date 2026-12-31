// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling symbol map through the included headers, the Fallout 3 sibling and Fallout 4 symbols through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// bhkMoppBvTreeShape, bhkShapeCollection, hkpMoppCode: EXE_RTTI
// Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShape, hkpShapeContainer, hkpShapeCollection, referencedObject: declared and labelled in bhkRigidBody.h
// bhkMoppBvTreeShapeCinfo, childShape, code, kMoppMemoryContext: declared and labelled in bhkMoppBvTreeShape_10b2b60.h
// Owner10ec5f0, unk1E: declared and labelled in Owner10ec5f0_10ec5f0.h
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// BuildTree, a_collection, a_option, BuildCode_10ec6c0, context, info, settings: GUESS(low)
#pragma once

#include "bshavok/bhkCapsuleShape_1088490.h"
#include "bshavok/bhkMoppBvTreeShape_10b2b60.h"
#include "unmapped/support/Owner10ec5f0_10ec5f0.h"
#include "bscore/AutoMemContext.h"

const hkpMoppCode* BuildCode_10ec6c0(const hkpShapeContainer*, const Owner10ec5f0&, void*);
