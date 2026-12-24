// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7c810 Functiona7c810
// Adapted bodies: none.
#include "FreeFunction_a7c810.h"

// Destroy the label text before restoring the base dispatch table.
void Functiona7c810(LabelA7c810* label)
{
    label->table = g_labelTableA7c810;
    label->text.~basic_string();
    label->table = g_baseTableA7c810;
}
