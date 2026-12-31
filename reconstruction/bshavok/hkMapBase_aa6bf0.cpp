// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included header, the New Vegas sibling decompilation and the other sources named there).
// Code origin: explicit instantiations of members of the merged map template for the map from pointers to 64-bit values.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa6960 hkMapBase::getWithDefault
// CI hash: 0xaa6960 ?getWithDefault@?$hkMapBase@_K_KUPointerKeyOperations@@@@QEBA_K_K0@Z
// 0xaa6bf0 hkMapBase::remove
// CI hash: 0xaa6bf0 ?remove@?$hkMapBase@_K_KUPointerKeyOperations@@@@QEAAX_J@Z
// Adapted bodies: getWithDefault and remove of hkMapBase_b71400.h, from the sibling cited there
#include "hkMapBase_aa6bf0.h"

// The value under an address, or the default when the map does not have it.
template std::uint64_t PointerValueMap::getWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;
// Empties a place and closes the gap behind it.
// The merged hkMapBase_ac5710.cpp has an instantiation with the same types at 0xac5710. One program holds each only once, so one
// of the two maps has other types; which one is not known.
template void PointerValueMap::remove(std::int64_t a_place);
