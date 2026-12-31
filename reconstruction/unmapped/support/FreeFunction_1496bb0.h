// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations of the included headers).
// Code origin: partly adapted from the merged bsscript/LinkerProcessor_14e1790.cpp, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::IFunction, BSScript::TypeInfo, NonNullString: declared and labelled in the included headers
// HaveSameSignature_1496bb0, a_lhs, a_rhs, name, lhsType, rhsType, same: GUESS(low)
#pragma once

#include "bsscript/ObjectTypeInfo_1492e00.h"

// Whether two functions are both global or both not, take the same parameters and return the same type.
bool HaveSameSignature_1496bb0(const BSScript::IFunction* a_lhs, const BSScript::IFunction* a_rhs);  // compared: 0x1496bb0
