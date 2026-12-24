// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x152ad0 BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 2>::CountEntriesInProgress
// CI hash: 0x152ad0 ?CountEntriesInProgress@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$01@@QEAAHXZ
// 0x19c9a0 BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 42>::CountEntriesInProgress
// CI hash: 0x19c9a0 ?CountEntriesInProgress@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$0CK@@@QEAAHXZ
// 0x25d8f0 BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 1>::CountEntriesInProgress
// CI hash: 0x25d8f0 ?CountEntriesInProgress@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@$00@@QEAAHXZ
// 0x434be0 BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>, 2>::CountEntriesInProgress
// CI hash: 0x434be0 ?CountEntriesInProgress@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01@@QEAAHXZ
// 0x546e60 BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>, 2>::CountEntriesInProgress
// CI hash: 0x546e60 ?CountEntriesInProgress@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@$01@@QEAAHXZ
// 0xfd7ee0 BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>, 2>::CountEntriesInProgress
// CI hash: 0xfd7ee0 ?CountEntriesInProgress@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01@@QEAAHXZ
// Adapted bodies: none.
#include "BSQueuedResourceCollection_152ad0.h"

template int BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 2>::CountEntriesInProgress();
template int BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 42>::CountEntriesInProgress();
template int BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>, 1>::CountEntriesInProgress();
template int BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>, 2>::CountEntriesInProgress();
template int BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>, 2>::CountEntriesInProgress();
template int BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>, 2>::CountEntriesInProgress();
