// Source exposure: mixed (the pinned image listing and its run-time type information; sibling source f4_decomp; community declarations and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing; the cited sibling body was read afterwards, for the names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_9_f4.cpp:188 resembles BSRotAccumTransfInterpolator::CopyMembers (read after drafting, for the names; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf8c250 BSRotAccumTransfInterpolator::CopyMembers
// CI hash: 0xf8c250 ?CopyMembers@BSRotAccumTransfInterpolator@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "NiTransformInterpolator_f8c250.h"

// Copies the members of the base and the rotation.
void BSRotAccumTransfInterpolator::CopyMembers(BSRotAccumTransfInterpolator* a_copy, NiCloningProcess& a_cloning)
{
    NiTransformInterpolator::CopyMembers(a_copy, a_cloning);
    a_copy->m_kRotation = m_kRotation;
}
