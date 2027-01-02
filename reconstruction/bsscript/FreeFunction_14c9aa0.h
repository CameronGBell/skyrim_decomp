// Source exposure: mixed (the pinned image listing; a sibling decompilation, through bsscript/ObjectBindPolicy_9bd620.h, labelled there).
// Code origin: adapted in part from the sibling momusdigital/f4_decomp@ac7151ed, by way of bsscript/ObjectBindPolicy_9bd620.h; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14c9aa0, a_object, a_unused, type, result: GUESS(low)
// BSScript, Variable, TypeInfo, ObjectTypeInfo, Object, BSTSmartPointer, GetPtr, QType, SetObject: from bsscript/ObjectBindPolicy_9bd620.h, labelled there
#pragma once

#include "bsscript/ObjectBindPolicy_9bd620.h"

// Makes a script value that holds the object. guess: the callers pass a second argument, which the function does not read.
BSScript::Variable Function14c9aa0(const BSTSmartPointer<BSScript::Object>& a_object, void* a_unused);  // compared: 0x14c9aa0
