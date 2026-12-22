// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pair1490190, value, context, Table1490190, values, contexts, Function1490190, output, table, index: GUESS(low)
#pragma once

#include <string.h>

struct Pair1490190 {
    double value;
    void* context;
};

struct Table1490190 {
    double values[6];
    void* contexts[7];
};

void Function1490190(Pair1490190* output, const Table1490190* table, unsigned index);
