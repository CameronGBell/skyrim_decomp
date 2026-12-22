// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Function15ac144, Options15ac144, Format15ac144: GUESS(low)
#pragma once

extern "C" unsigned long long* Options15ac144();
 extern "C" int Format15ac144(unsigned long long options, void* stream, const char* format,
                            void* locale, char* args);

int Function15ac144(void* stream, const char* format, char* args);
