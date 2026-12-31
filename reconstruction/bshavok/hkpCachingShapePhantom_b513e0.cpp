// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb513e0 FinishLoadedb513e0
// CI hash: 0xb513e0 ?FinishLoadedb513e0@@YAXPEAXH@Z
// Adapted bodies: none.
#include "hkpCachingShapePhantom_b513e0.h"

#include <new>

// Finishes an object that was loaded in place: its constructor runs over the loaded bytes.
void FinishLoadedb513e0(void* a_object, std::int32_t a_finishing)
{
    FinishingFlag flag;
    flag.m_bFinishing = a_finishing;
    new (a_object) hkpCachingShapePhantom(flag);
}
