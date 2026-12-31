// Source exposure: mixed (community headers and names of the 2013 linker map through the included headers; one name of a sibling source through a merged unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x20bed0 BSResource::EntryDBBase<Traits152e60>::LoadEntry
// CI hash: 0x20bed0 ?LoadEntry@?$EntryDBBase@UTraits152e60@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits152e60@@@2@PEBDAEBU?$LoadArgs@UTraits152e60@@@2@J@Z
// 0x42e7c0 BSResource::EntryDBBase<Traits42e280>::LoadEntry
// CI hash: 0x42e7c0 ?LoadEntry@?$EntryDBBase@UTraits42e280@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits42e280@@@2@PEBDAEBU?$LoadArgs@UTraits42e280@@@2@J@Z
// Adapted bodies: none in this file; see EntryDBBase_20bd20.h.
#include "EntryDBBase_20bed0.h"

template BSResource::ErrorCode BSResource::EntryDBBase<Traits152e60>::LoadEntry(BSResource::Entry<Traits152e60>*, const char*, const BSResource::LoadArgs<Traits152e60>&, long);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits42e280>::LoadEntry(BSResource::Entry<Traits42e280>*, const char*, const BSResource::LoadArgs<Traits42e280>&, long);
