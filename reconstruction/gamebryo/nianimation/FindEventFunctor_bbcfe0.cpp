// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: twin of the matched 0xbaf130 (reconstruction/gamebryo/nianimation/BSILimbIKModifierSingleton.cpp), with another class.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbbcfe0 BSSynchronizedClipGeneratorUtils::FindEventFunctor::dtor_deleting
// CI hash: 0xbbcfe0 ??_GFindEventFunctor@BSSynchronizedClipGeneratorUtils@@UEAAPEAXI@Z
// Adapted bodies: none
#include "FindEventFunctor_bbcfe0.h"

// Not compared: defined so the compiler emits the vtable and, beside it, the scalar deleting
// destructor that is compared.
BSSynchronizedClipGeneratorUtils::FindEventFunctor::FindEventFunctor()
{
}
