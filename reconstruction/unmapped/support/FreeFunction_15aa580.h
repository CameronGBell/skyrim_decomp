// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15aa580, Stream15aa580, stream15aa580, options15aa580, scan15aa580: GUESS(low)
#pragma once

struct Stream15aa580;
extern Stream15aa580* stream15aa580(unsigned index);
extern unsigned long long* options15aa580();
extern int scan15aa580(unsigned long long, Stream15aa580*, const char*, void*, char*);

int Function15aa580(const char* format, char* arguments);
