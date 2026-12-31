// Source exposure: mixed (pinned image listing, merged FormatString_da75e0.h, FreeFunction_da2da0.h and GASMatrixProto_da0ea0.h with community, symbol and CrashLogger declarations and public Fallout 4 sibling declarations)
// Code origin: original reconstruction from the pinned image except the bodies named under Adapted bodies, following unmapped/support/FreeFunction_da75e0.cpp
// Adapted bodies: String_cfdd30::DataDesc::GetSize and DataDesc::Release, through String_cfdd30.h (momusdigital/f4_decomp@ac7151ed, CC0-1.0; the files are named in String_cfdd30.cpp)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_3_o2.cpp:918 (through String_cfdd30.cpp; the file itself was not opened)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormatMatrix, a_env, SixDigitText, a_value: GUESS(low)
// Text_1a31210, Text_1a31214, Text_1a3121c, Text_1a31224, Text_1a3122c, Text_1a31234, g_textCloseParen1b5a664: GUESS(low)
// GASFnCall, GASEnvironment, GASValue, GASValue::ToPrimitive_d0e690, ASConstString, GASMatrixObject, kObjectType_Matrix, g_className_1a2d4d4: from thirdparty/scaleform/GASMatrixProto_da0ea0.h and its includes, labelled there
// ReadMatrixValues: from unmapped/support/FreeFunction_da2da0.h, labelled there
// FormatString_da75e0, Descriptor, AppendText: from unmapped/support/FormatString_da75e0.h, labelled there
#pragma once

#include "../../unmapped/support/FormatString_da75e0.h"
#include "../../unmapped/support/FreeFunction_da2da0.h"
#include "GASMatrixProto_da0ea0.h"

extern const char Text_1a31210[];  // data at 0x1a31210
extern const char Text_1a31214[];  // data at 0x1a31214
extern const char Text_1a3121c[];  // data at 0x1a3121c
extern const char Text_1a31224[];  // data at 0x1a31224
extern const char Text_1a3122c[];  // data at 0x1a3122c
extern const char Text_1a31234[];  // data at 0x1a31234
extern const char g_textCloseParen1b5a664[];  // data at 0x1b5a664

void FormatMatrix(const GASFnCall& a_call);
