// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond70b50, EncodedSize_d70b50, WriteCode_d70b50: GUESS(low)
#pragma once

extern "C" int EncodedSize_d70b50(unsigned code);
extern "C" void WriteCode_d70b50(char* destination, unsigned long long* offset, unsigned code);

char* Functiond70b50(char* begin, char* end, unsigned code);
