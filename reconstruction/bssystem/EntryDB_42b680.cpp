// Source exposure: mixed (the pinned image listing and its run-time type information; through EntryDB_246130.h, community headers and a sibling body).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x42b680 BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::`scalar deleting destructor'
// CI hash: 0x42b680 ??_G?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@UEAAPEAXI@Z
// Adapted bodies: none
#include "EntryDB_42b680.h"

// The same code for every database. The destructor is virtual, so this also gives the deleting destructor named above.
template BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::~EntryDB();
