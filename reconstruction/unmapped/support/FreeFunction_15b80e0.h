// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15b80e0, Limit15b80e0, Dispatch15b80e0, Range15b80e0, below: GUESS(low)
#pragma once

struct Range15b80e0 { int below; };

extern "C" int Limit15b80e0(int kind);
extern "C" void Dispatch15b80e0(void*, void*, void*, int, int, Range15b80e0);

void Function15b80e0(void* context, void* source, void* target, int kind, int index);
