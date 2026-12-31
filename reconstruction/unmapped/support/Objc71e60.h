// Source exposure: mixed (the pinned image listing and names through the shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objc71e60, Functionc71e60, Printc71e60, Outputc71e60, g_classFormat, g_parentFormat, g_openClass, g_memberFormat, g_arrayMarker, g_sizeFormat, g_typeFormat, g_closeMember, g_closeClass, g_typeNames: GUESS(low)
#pragma once

#include "bshavok/DataObjectWriter_c70790.h"

// DataClass_c70790, MemberInfo, hkTempArray: shared declarations labelled in the included headers.
// GetVersion: GUESS(low)
int GetVersion(const DataClass_c70790& a_class); // 0xc5b410

#include "bshavok/CharBuffer_c71500.h"

struct Outputc71e60;
void Printc71e60(Outputc71e60& a_out, const char* a_format, ...);

extern const char g_classFormat[];
extern const char g_parentFormat[];
extern const char g_openClass[];
extern const char g_memberFormat[];
extern const char g_arrayMarker[];
extern const char g_sizeFormat[];
extern const char g_typeFormat[];
extern const char g_closeMember[];
extern const char g_closeClass[];
extern const char* g_typeNames[];

struct Objc71e60 : CharBuffer_c71500
{
    void Functionc71e60(const DataClass_c70790& a_class, Outputc71e60& a_out);
};
