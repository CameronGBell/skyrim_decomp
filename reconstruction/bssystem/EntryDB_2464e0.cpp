// Source exposure: mixed (pinned image and its run-time type information; community headers and a sibling body through EntryDB_246130.h).
// Code origin: original reconstruction from the pinned image using the existing database declarations.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2464e0 BSResource::EntryDB<LipSynchAnimDB::DBTraits>::Slot02
// CI hash: 0x2464e0 ?Slot02@?$EntryDB@UDBTraits@LipSynchAnimDB@@@BSResource@@UEAAXXZ
// 0x42d5f0 BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::Slot02
// CI hash: 0x42d5f0 ?Slot02@?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@UEAAXXZ
// 0x508540 BSResource::EntryDB<BGSBtoDB::DBTraits>::Slot02
// CI hash: 0x508540 ?Slot02@?$EntryDB@UDBTraits@BGSBtoDB@@@BSResource@@UEAAXXZ
// 0x50e6a0 BSResource::EntryDB<BGSBttDB::DBTraits>::Slot02
// CI hash: 0x50e6a0 ?Slot02@?$EntryDB@UDBTraits@BGSBttDB@@@BSResource@@UEAAXXZ
// 0x514050 BSResource::EntryDB<BGSBtrDB::DBTraits>::Slot02
// CI hash: 0x514050 ?Slot02@?$EntryDB@UDBTraits@BGSBtrDB@@@BSResource@@UEAAXXZ
// 0x51f650 BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>::Slot02
// CI hash: 0x51f650 ?Slot02@?$EntryDB@UDBTraits@BGSTerrainVisibilityDataDB@@@BSResource@@UEAAXXZ
// 0xfcb440 BSResource::EntryDB<BSModelDB::DBTraits>::Slot02
// CI hash: 0xfcb440 ?Slot02@?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@UEAAXXZ
// 0xfd8500 BSResource::EntryDB<BSTextureDB::DBTraits>::Slot02
// CI hash: 0xfd8500 ?Slot02@?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@UEAAXXZ
// 0x11768d0 BSResource::EntryDB<ScaleformFile::DBTraits>::Slot02
// CI hash: 0x11768d0 ?Slot02@?$EntryDB@UDBTraits@ScaleformFile@@@BSResource@@UEAAXXZ
// Adapted bodies: none.
#include "EntryDB_2464e0.h"

// Forward the request to this database's bucket release routine.
template <class DBTraits>
void BSResource::EntryDB<DBTraits>::Slot02()
{
    this->ReleaseNextBucket();
}

template void BSResource::EntryDB<LipSynchAnimDB::DBTraits>::Slot02();
template void BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::Slot02();
template void BSResource::EntryDB<BGSBtoDB::DBTraits>::Slot02();
template void BSResource::EntryDB<BGSBttDB::DBTraits>::Slot02();
template void BSResource::EntryDB<BGSBtrDB::DBTraits>::Slot02();
template void BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>::Slot02();
template void BSResource::EntryDB<BSModelDB::DBTraits>::Slot02();
template void BSResource::EntryDB<BSTextureDB::DBTraits>::Slot02();
template void BSResource::EntryDB<ScaleformFile::DBTraits>::Slot02();
