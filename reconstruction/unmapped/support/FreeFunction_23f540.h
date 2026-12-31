// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit cited below, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetNextUniqueID23f540: CRASHLOGGER_PDB(59818@2026.10.24); a member of InventoryChanges there, a free function here because the merged class does not declare it
// a_changes: GUESS(low)
// InventoryChanges, InventoryChangesVisitor: declared and labelled in the included header
#pragma once

#include "InventoryChanges_23f390.h"

// The lowest unique ID that no item of the inventory uses, or zero when all are taken.
unsigned short GetNextUniqueID23f540(InventoryChanges* a_changes);  // compared: 0x23f540
