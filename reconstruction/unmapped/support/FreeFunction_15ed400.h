// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ed400, g_first15ed400, g_second15ed400, g_third15ed400, g_fourth15ed400, Apply15ed400: GUESS(low)
#pragma once

extern const float g_first15ed400;
extern const float g_second15ed400;
extern const float g_third15ed400;
extern const double g_fourth15ed400;

void Apply15ed400(void*, float, float, float, float, unsigned);

void Function15ed400(void* context, unsigned count);
