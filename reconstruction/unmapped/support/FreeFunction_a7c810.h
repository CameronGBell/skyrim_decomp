// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7c810, LabelA7c810, table, text, g_labelTableA7c810, g_baseTableA7c810: GUESS(low)
#pragma once

#include <string>

struct LabelA7c810
{
    const void* table;
    std::string text;
};

extern "C" {
    extern const void* const g_labelTableA7c810[];
    extern const void* const g_baseTableA7c810[];
}

void Functiona7c810(LabelA7c810* label);
