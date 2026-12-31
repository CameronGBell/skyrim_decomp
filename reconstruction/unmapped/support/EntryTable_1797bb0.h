// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the declarations follow the pinned image listing, names as labelled below
// SPDX-License-Identifier: CC0-1.0
// EntryTable, EntryTable::~EntryTable, Visit66cc40: GUESS(low); layout from the table cleared at 0x66c880
#pragma once

#include "FreeFunction_66c880.h"

// Called for each entry before it is released.
void Visit66cc40(Entry_66c880* left, Entry_66c880* right);

// Owns the counted entries until process exit.
class EntryTable : public Table_66c880
{
public:
    ~EntryTable() { ClearEach(Visit66cc40, true); }
};
