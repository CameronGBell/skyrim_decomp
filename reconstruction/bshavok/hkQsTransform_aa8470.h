// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations and bodies, 2013 symbol map names, RTTI, sibling wrapper code and CrashLogger names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// hkQsTransform_aa8470: GUESS(low) STANDIN; the existing transform view lacks an equality test
// hkQsTransform, translation, rotation, scale, quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through hkReferencedObject_af3a50.h
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24); through hkBool.h, sibling wrapper labelled there
// NearlyEqual, a_rhs, a_tolerance, g_absolute17f3db0, g_negativeOne1829450, limit, delta, factors, left, right, products, pairs, dot, difference: GUESS(low)
#pragma once

#include "bshavok/hkReferencedObject_af3a50.h"

extern const __m128 g_absolute17f3db0;
extern const __m128 g_negativeOne1829450;

struct hkQsTransform_aa8470 : hkQsTransform
{
    hkBool NearlyEqual(const hkQsTransform& a_rhs, float a_tolerance) const;
};
