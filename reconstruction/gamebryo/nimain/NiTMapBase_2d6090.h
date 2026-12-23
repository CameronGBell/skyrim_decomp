// Source exposure: mixed (community headers; FNV and Fallout 3 siblings through the included headers; the pinned image listing).
// Code origin: SetAt follows NiTMapBase::SetAt of reconstruction/bssystem/NiStream_ee3980.h; the found branch, which clears and reassigns the entry, is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTMapBase, NiTPointerAllocator, BSPointerHandle, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiTMapBase::SetAt, a_key, a_val: GUESS(low); names as in reconstruction/bssystem/NiStream_ee3980.h
// Map2d6090, hash, item: GUESS(low)
#pragma once

#include "NiTMapBase_1d6fb0.h"
#include "bssystem/NiStream_ee3980.h"

template <class Allocator, class Key, class T>
class NiTMapBase;

using Map2d6090 = NiTMapBase<NiTPointerAllocator<std::uintptr_t>, BSPointerHandle<TESObjectREFR>, std::uint8_t>;

// Declared here so that the definition in the .cpp is an ordinary out-of-line member.
template <>
void Map2d6090::SetAt(BSPointerHandle<TESObjectREFR> a_key, std::uint8_t a_val);
