// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functionaa92e0, Functionaa9060, GetObjectSize, a_context, a_class, a_objects, a_count, a_visitor, a_result: GUESS(low)
// Visitoraa9140, hkClass: from bshavok/FreeFunction_aa9140.h and bshavok/hkClass.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/FreeFunction_aa9140.h"

bool*        Functionaa9060(bool* a_result, const hkClass* a_class);  // callee at 0xaa9060, declared only
std::int32_t GetObjectSize(const hkClass* a_class);                   // callee at 0xab1cb0, declared only

void Functionaa92e0(void* a_context, const hkClass* a_class, void* a_objects, std::int32_t a_count, Visitoraa9140* a_visitor);  // compared: 0xaa92e0
