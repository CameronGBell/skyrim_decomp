// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x583fd0 Record_583fd0::Record_583fd0
// CI hash: 0x583fd0 ??0Record_583fd0@@QEAA@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_583fd0.h"

// Construct a named record with an empty list in caller-provided storage.
Record_583fd0::Record_583fd0(const char* name)
    : text(name), list{{nullptr, nullptr, nullptr}}, tail(nullptr)
{}
