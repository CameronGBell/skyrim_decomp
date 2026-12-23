// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14e31f0 Record_14e31f0::Record_14e31f0
// Adapted bodies: none.
#include "FreeFunction_14e31f0.h"

// Initialize both names and clear the links and packed fields.
Record_14e31f0::Record_14e31f0(const char* text)
    : kind(0), names(text), next(), category(DefaultName_14e31f0()),
      first(0), second(0), third(0), owner(nullptr)
{
}
