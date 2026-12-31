// Source exposure: mixed (the pinned image listing and its run-time type information; sibling source f4_decomp; community declarations and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing; the cited sibling body was read afterwards, for the names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_9_f4.cpp:188 resembles BSRotAccumTransfInterpolator::CopyMembers (read after drafting, for the names; CC0-1.0)
// BSRotAccumTransfInterpolator: EXE_RTTI STANDIN; declared again because the merged views have a base without CopyMembers or without members
// BSRotAccumTransfInterpolator::CopyMembers, m_kRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_copy, a_cloning: GUESS(low)
// NiTransformInterpolator, NiQuaternion, NiCloningProcess: from the included NiTransformInterpolator_f63370.h, labelled there
#pragma once

#include <cstddef>

#include "NiTransformInterpolator_f63370.h"

// A transform interpolator that also keeps one rotation; guess: the rotation gathered so far.
class BSRotAccumTransfInterpolator : public NiTransformInterpolator
{
public:
    // Copies the members of this interpolator to its clone.
    void CopyMembers(BSRotAccumTransfInterpolator* a_copy, NiCloningProcess& a_cloning);  // compared: 0xf8c250

    NiQuaternion m_kRotation;  // 48
};
static_assert(offsetof(BSRotAccumTransfInterpolator, m_kRotation) == 0x48, "BSRotAccumTransfInterpolator::m_kRotation offset");
static_assert(sizeof(BSRotAccumTransfInterpolator) == 0x58, "BSRotAccumTransfInterpolator size");
