// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ac18c, GetContext15ac18c, GetOwner15ac18c, Dispatch15ac18c: GUESS(low)
#pragma once

extern "C" void* GetContext15ac18c(unsigned index);
extern "C" void** GetOwner15ac18c();
extern "C" void Dispatch15ac18c(void* owner, void* context, void* first, void* second, void* third);

void Function15ac18c(void* first, void* second, void* third);
