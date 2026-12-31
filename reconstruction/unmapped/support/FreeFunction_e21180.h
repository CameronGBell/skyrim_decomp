// Source exposure: mixed (the pinned image listing; declarations of the included headers unmapped/support/FreeFunction_e21390.h and thirdparty/scaleform/FreeFunction_e21f10.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the declaration is written from the pinned image listing.
// Adapted bodies: none in this file
// FreeFunction_e21180: GUESS(low) STANDIN; the same test as FreeFunction_e21390, for a shape that keeps its paths in a list
// precise, character, point, shape: GUESS(low); as in FreeFunction_e21390
// GPointF: from GRectF.h, labelled there
// HitShapeBase, HitCharacter, HitTransform, HitBounds, TransformRef, Contains, GetBounds, GetTransform, Matches, Remember, Transform, Update, bounds, flags, value, x, y: from FreeFunction_e21390.h, labelled there
// ShapeDatae21f10, PathReadere21f10, TestPaths: from FreeFunction_e21f10.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/FreeFunction_e21f10.h"
#include "FreeFunction_e21390.h"

// Says whether a point lies on the shape. The limits of the shape are tested first, and the last test of an untransformed point is used again when possible; with precise unset the limits decide alone.
bool FreeFunction_e21180(ShapeDatae21f10* shape, const GPointF& point, bool precise, HitCharacter* character);
