// Source exposure: mixed (the pinned image listing; the included bssystem/PooledEntryDBBase_152b50.h, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from this project's units; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x152b50 BSResource::PooledEntryDBBase<Traits152e60>::ProcessStatus
// CI hash: 0x152b50 ?ProcessStatus@?$PooledEntryDBBase@UTraits152e60@@@BSResource@@QEAAXPEAV?$Entry@UTraits152e60@@@2@@Z
// 0x546ee0 BSResource::PooledEntryDBBase<Traits5471e0>::ProcessStatus
// CI hash: 0x546ee0 ?ProcessStatus@?$PooledEntryDBBase@UTraits5471e0@@@BSResource@@QEAAXPEAV?$Entry@UTraits5471e0@@@2@@Z
// Adapted bodies: LoadArgsPool::Free from this project's unmapped/support/FreeFunction_245d60.cpp (CC0-1.0); TryExchange follows BSResource::TryExchange of bssystem/EntryDBBase_20bd20.h, with a plain pointer for the new object; LoadEntry follows EntryDBBase::LoadEntry of bssystem/EntryDBBase_20bed0.h, with the request by pointer, the share of the stream counted by hand and a second kind of loading.
#include "PooledEntryDBBase_152b50.h"

template void BSResource::PooledEntryDBBase<Traits152e60>::ProcessStatus(BSResource::Entry<Traits152e60>*);
template void BSResource::PooledEntryDBBase<Traits5471e0>::ProcessStatus(BSResource::Entry<Traits5471e0>*);
