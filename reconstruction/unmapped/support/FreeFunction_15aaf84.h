// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15aaf84, Options15aaf84, Format15aaf84: GUESS(low)
#pragma once

extern "C" unsigned long long* Options15aaf84();
extern "C" int Format15aaf84(unsigned long long options, char* buffer, unsigned long long size,
                               const char* format, void* locale, char* args);

int Function15aaf84(const char* format, char* args);
