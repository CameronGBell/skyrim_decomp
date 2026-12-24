// Source exposure: mixed (the pinned image listing; the declarations of the included header).
// Code origin: adapted from 0x13f2020 (unmapped/support/FreeFunction_13f2020), the same function for a list with other room; that unit was in turn
// adapted from this project's own reconstruction of 0x139e5c0 (unmapped/support/FreeFunction_139e5c0), which was not merged when this was written.
// SPDX-License-Identifier: CC0-1.0
// Function1426aa0, TextList1426aa0, a_root, a_path, a_out: GUESS(low)
// FixedVector, ConfigText, ConfigNode and the declared callees: labelled in the included header
#pragma once

#include "FreeFunction_13f2020.h"

using TextList1426aa0 = FixedVector<ConfigText, 8>;

int Function1426aa0(const ConfigNode* a_root, const char* a_path, TextList1426aa0& a_out);  // compared: 0x1426aa0
