// Source exposure: mixed (the pinned image listing; through GHashSetBase_de8370.h and GRefCountImpl.h, CommonLibSSE-NG declarations; the sibling decompilation files cited below).
// Code origin: original reconstruction from the pinned image listing, except the compared Clear, which GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd3f330 GHashSetBase<ReferenceEntry<GObjectd3f330, 1>>::Clear
// CI hash: 0xd3f330 ?Clear@?$GHashSetBase@U?$ReferenceEntry@VGObjectd3f330@@$00@@@@QEAAXXZ
// 0xd45400 GHashSetBase<ReferenceEntry<GObjectd45400, 1>>::Clear
// CI hash: 0xd45400 ?Clear@?$GHashSetBase@U?$ReferenceEntry@VGObjectd45400@@$00@@@@QEAAXXZ
// 0xde7330 GHashSetBase<ReferenceEntry<GObjectde7330, 2>>::Clear
// CI hash: 0xde7330 ?Clear@?$GHashSetBase@U?$ReferenceEntry@VGObjectde7330@@$01@@@@QEAAXXZ
// 0xde73c0 GHashSetBase<ReferenceEntry<GObjectde73c0, 2>>::Clear
// CI hash: 0xde73c0 ?Clear@?$GHashSetBase@U?$ReferenceEntry@VGObjectde73c0@@$01@@@@QEAAXXZ
// 0xe476a0 GHashSetBase<ReferenceEntry<Shared0xd4fb80, 1>>::Clear
// CI hash: 0xe476a0 ?Clear@?$GHashSetBase@U?$ReferenceEntry@VShared0xd4fb80@@$00@@@@QEAAXXZ
// 0xe58130 GHashSetBase<ReferenceEntry<GObjecte58130, 2>>::Clear
// CI hash: 0xe58130 ?Clear@?$GHashSetBase@U?$ReferenceEntry@VGObjecte58130@@$01@@@@QEAAXXZ
// 0xe5b110 GHashSetBase<ReferenceEntry<GObjecte5b110, 2>>::Clear
// CI hash: 0xe5b110 ?Clear@?$GHashSetBase@U?$ReferenceEntry@VGObjecte5b110@@$01@@@@QEAAXXZ
// 0xe5b1a0 GHashSetBase<ReferenceEntry<GObjecte5b1a0, 2>>::Clear
// CI hash: 0xe5b1a0 ?Clear@?$GHashSetBase@U?$ReferenceEntry@VGObjecte5b1a0@@$01@@@@QEAAXXZ
// GHashSetBase, GHashSetBase::Clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: GHashSetBase::Clear, through GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
#include "ReferenceEntry_d3f330.h"

// Sets whose entries hold a reference; clearing the set releases them.
template void GHashSetBase<ReferenceEntry<GObjectd3f330, 1>>::Clear();
template void GHashSetBase<ReferenceEntry<GObjectd45400, 1>>::Clear();
template void GHashSetBase<ReferenceEntry<GObjectde7330, 2>>::Clear();
template void GHashSetBase<ReferenceEntry<GObjectde73c0, 2>>::Clear();
template void GHashSetBase<ReferenceEntry<Shared0xd4fb80, 1>>::Clear();
template void GHashSetBase<ReferenceEntry<GObjecte58130, 2>>::Clear();
template void GHashSetBase<ReferenceEntry<GObjecte5b110, 2>>::Clear();
template void GHashSetBase<ReferenceEntry<GObjecte5b1a0, 2>>::Clear();
