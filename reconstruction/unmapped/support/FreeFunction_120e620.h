// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Function120e620, Vector120e620, x, y, z, Angle120e620, g_lower120e620, g_limit120e620: GUESS(low)
#pragma once

struct Vector120e620 {
     float x, y, z;
 };
 
 extern "C" float Angle120e620(float value);
 extern "C" const float g_lower120e620;
 extern "C" const float g_limit120e620;

float Function120e620(const Vector120e620* a, const Vector120e620* b);
