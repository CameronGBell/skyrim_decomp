// Source exposure: mixed (community declarations; another repository unit; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations; types and the traversal shape follow community headers.
// FindFirstDecalGeometry: GUESS(low)
// kDecalFlag, kWeaponBloodFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); kDecal and kWeaponBlood of BSShaderProperty
#pragma once

#include "FreeFunction_1517920.h"

// Shader flag bits that pick an object out in the search below.
constexpr std::uint64_t kDecalFlag = 1ULL << 26;
constexpr std::uint64_t kWeaponBloodFlag = 1ULL << 49;

BSVisitControl FindFirstDecalGeometry(NiAVObject* a_object, NiAVObject*& a_found);  // compared: 0x15179f0
