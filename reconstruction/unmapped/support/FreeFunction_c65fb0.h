// Source exposure: mixed (pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassMember, GetNumMembers, GetMember, type: declared and labelled in hkClass_af18b0.h
// GetStoredSize: GUESS(low); caller in bshavok/hkDataArrayNative_c65ba0.h uses the result to compute a stride
// g_storedSizes, a_type, a_subtype, a_class, a_tupleSize, size, member, i, extra, kEnum, kStructStorage, kFlags, kStruct, kByte, kMemberArray, kMemberSimpleArray, kMemberHomogeneousArray, kIndirect, kTuple: GUESS(low); categories inferred from array dispatch and member tests
#pragma once

#include "../../bshavok/hkClass_af18b0.h"

extern const int g_storedSizes[];
int GetStoredSize(int a_type, int a_subtype, const hkClass* a_class, int a_tupleSize);
