// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted (GHashSetBase::Clear, GetEntry, GHashsetEntry::IsEmpty and GHashsetEntry::Clear) and checked against the pinned image listing; the set's Clear also follows the matched 0xd07a40 (reconstruction/thirdparty/scaleform/GFxResourceWeakLib_d07a40.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xde8370 GHashSetBase<Valuede8370>::Clear
// CI hash: 0xde8370 ?Clear@?$GHashSetBase@UValuede8370@@@@QEAAXXZ
// 0xdfb0c0 GHashSetBase<Valuedfb0c0>::Clear
// CI hash: 0xdfb0c0 ?Clear@?$GHashSetBase@UValuedfb0c0@@@@QEAAXXZ
// 0xe2c8a0 GHashSetBase<Valuee2c8a0>::Clear
// CI hash: 0xe2c8a0 ?Clear@?$GHashSetBase@UValuee2c8a0@@@@QEAAXXZ
// 0xe6e8c0 GHashSetBase<Valuee6e8c0>::Clear
// CI hash: 0xe6e8c0 ?Clear@?$GHashSetBase@UValuee6e8c0@@@@QEAAXXZ
// 0xe6e920 GHashSetBase<Valuee6e920>::Clear
// CI hash: 0xe6e920 ?Clear@?$GHashSetBase@UValuee6e920@@@@QEAAXXZ
// 0xe6e980 GHashSetBase<Valuee6e980>::Clear
// CI hash: 0xe6e980 ?Clear@?$GHashSetBase@UValuee6e980@@@@QEAAXXZ
// 0xe7db30 GHashSetBase<Valuee7db30>::Clear
// CI hash: 0xe7db30 ?Clear@?$GHashSetBase@UValuee7db30@@@@QEAAXXZ
// 0xe9ebb0 GHashSetBase<Valuee9ebb0>::Clear
// CI hash: 0xe9ebb0 ?Clear@?$GHashSetBase@UValuee9ebb0@@@@QEAAXXZ
// Adapted bodies: GHashSetBase::Clear, GetEntry, GHashsetEntry::IsEmpty and GHashsetEntry::Clear from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); the header names the files and lines.
#include "GHashSetBase_de8370.h"

// The eight sets whose Clear the image keeps out of line; the body is in the template.
template void GHashSetBase<Valuede8370>::Clear();
template void GHashSetBase<Valuedfb0c0>::Clear();
template void GHashSetBase<Valuee2c8a0>::Clear();
template void GHashSetBase<Valuee6e8c0>::Clear();
template void GHashSetBase<Valuee6e920>::Clear();
template void GHashSetBase<Valuee6e980>::Clear();
template void GHashSetBase<Valuee7db30>::Clear();
template void GHashSetBase<Valuee9ebb0>::Clear();
