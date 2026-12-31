// Source exposure: mixed (community headers and names of the 2013 linker map through the included headers; one name of a sibling source through a merged unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfd4ce0 BSResource::EntryDBBase<Traits509070>::LoadEntry
// CI hash: 0xfd4ce0 ?LoadEntry@?$EntryDBBase@UTraits509070@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits509070@@@2@PEBDAEBU?$LoadArgs@UTraits509070@@@2@J@Z
// Adapted bodies: none in this file; see EntryDBBase_20bd20.h.
#include "EntryDBBase_fd4ce0.h"

template BSResource::ErrorCode BSResource::EntryDBBase<Traits509070>::LoadEntry(BSResource::Entry<Traits509070>*, const char*, const BSResource::LoadArgs<Traits509070>&, long);
