// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names through the included headers, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// hkXmlSubString, begin, end: declared and labelled in hkXmlStreamParser_cc1070.h
// hkString, atoi: declared and labelled in hkString_aa5ab0.h
// Functionaa5a70: declared and labelled in unmapped/support/FreeFunction_aa5a70.h
// ParseXmlInteger, a_range, a_value, first, last, cursor, number, kSuccess, kFailure, IsDecimalDigit, a_ch: GUESS(low)
#pragma once

#include "hkXmlStreamParser_cc1070.h"
#include "hkString_aa5ab0.h"
#include "../unmapped/support/FreeFunction_aa5a70.h"

int ParseXmlInteger(const hkXmlSubString& a_range, int& a_value);

// Accept only decimal digits in the input range.
inline bool IsDecimalDigit(char a_ch)
{
    return a_ch >= '0' && a_ch <= '9';
}
