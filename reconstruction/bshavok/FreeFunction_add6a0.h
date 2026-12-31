// Source exposure: mixed (pinned image listing and RTTI, CommonLibSSE-NG declarations and CrashLogger PDB layouts through hkbNode.h).
// Code origin: adapted from bshavok/hkbBehaviorReferenceGenerator_add5d0.cpp at c5d37860ad using the existing blender load constructor.
// SPDX-License-Identifier: CC0-1.0
// FinishLoadedBlenderGenerator, a_object, a_finishing, flag: GUESS(low); the placement constructor restores the generator after loading
#pragma once

#include "hkbPoseMatchingGenerator_adff40.h"

void FinishLoadedBlenderGenerator(void* a_object, std::int32_t a_finishing);
