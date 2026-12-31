// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3ec980, GetRecordType1cdc10, kResponseDataTag: GUESS(low)
// Form_3ec750, Out_3ec750, Reader_3ec750, ReaderInit_1ceac0, ReaderDestroy_1cec10: from the included header, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_3ec750.h"

std::uint32_t GetRecordType1cdc10(Form_3ec750* a_file);  // callee at 0x1cdc10

void Function3ec980(Out_3ec750* a_out, Form_3ec750* a_file);  // compared: 0x3ec980
