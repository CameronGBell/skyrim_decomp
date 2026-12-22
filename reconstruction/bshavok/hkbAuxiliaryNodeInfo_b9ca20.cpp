// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xb9ca20 hkpSerializedAgentNnEntry::GetVtable
// CI hash: 0xb9ca20 ?GetVtable@hkpSerializedAgentNnEntry@@SAPEBXXZ
// 0xbfbc70 hkaSkeletonMapper::GetVtable
// CI hash: 0xbfbc70 ?GetVtable@hkaSkeletonMapper@@SAPEBXXZ
// 0x10d23c0 hkbAuxiliaryNodeInfo::GetVtable
// CI hash: 0x10d23c0 ?GetVtable@hkbAuxiliaryNodeInfo@@SAPEBXXZ
// 0x10d24e0 hkbEventRaisedInfo::GetVtable
// CI hash: 0x10d24e0 ?GetVtable@hkbEventRaisedInfo@@SAPEBXXZ
// 0x10d25d0 hkbTestStateChooser::GetVtable
// CI hash: 0x10d25d0 ?GetVtable@hkbTestStateChooser@@SAPEBXXZ
// Adapted bodies: none.
#include "hkbAuxiliaryNodeInfo_b9ca20.h"

namespace
{
// The vtable of an object built in place on the stack; nothing is destroyed afterwards.
template <class T>
inline const void* VtableOf()
{
    alignas(16) std::uint8_t buffer[sizeof(T)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) T(flag));
}
}

// The vtable of a serialized agent entry.
const void* hkpSerializedAgentNnEntry::GetVtable()
{
    return VtableOf<hkpSerializedAgentNnEntry>();
}

// The vtable of a skeleton mapper.
const void* hkaSkeletonMapper::GetVtable()
{
    return VtableOf<hkaSkeletonMapper>();
}

// The vtable of an auxiliary node description.
const void* hkbAuxiliaryNodeInfo::GetVtable()
{
    return VtableOf<hkbAuxiliaryNodeInfo>();
}

// The vtable of an event record.
const void* hkbEventRaisedInfo::GetVtable()
{
    return VtableOf<hkbEventRaisedInfo>();
}

// The vtable of a state chooser.
const void* hkbTestStateChooser::GetVtable()
{
    return VtableOf<hkbTestStateChooser>();
}
