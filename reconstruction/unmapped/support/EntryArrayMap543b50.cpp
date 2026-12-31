// Source exposure: mixed (community names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: StringValueTable::Clear, from its twin 0x244f90 (bssystem/OwningMap_244f90.h)
// 0x543b50 EntryArrayMap543b50::~EntryArrayMap543b50
// CI hash: 0x543b50 ??1EntryArrayMap543b50@@QEAA@XZ
#include "EntryArrayMap543b50.h"

// Deletes the arrays before the table and the singleton base are destroyed.
EntryArrayMap543b50::~EntryArrayMap543b50()
{
    table.Clear();
}
