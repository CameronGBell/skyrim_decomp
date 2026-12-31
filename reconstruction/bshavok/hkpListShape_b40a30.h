// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through Shape_b401e0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpListShape: EXE_RTTI STANDIN; only what these functions need is declared
// ChildInfo::shape, ChildInfo::collisionFilterInfo, ChildInfo::shapeSize, ChildInfo::numChildShapes, hkpListShape::childInfo, hkpListShape::aabbHalfExtents, hkpListShape::aabbCenter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChildInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// g_identityTransform, unk14, GetAabb, RecalcAabbExtents, SetShapes, unk20, unk40, AddReferences: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpListShape (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Shape_b401e0.h"
#include "ChildInfo_b401e0.h"

void AddReferences(const void* a_objects, std::int32_t a_count, std::int32_t a_stride);  // callee at 0xaa28b0
