// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSerializedAgentNnEntry, hkaSkeletonMapper, hkbAuxiliaryNodeInfo, hkbEventRaisedInfo, hkbTestStateChooser: EXE_RTTI
// hkaSkeletonMapperData, mapping: CRASHLOGGER_PDB(59818@2026.10.24); members of hkaSkeletonMapper
// hkpSerializedAtom, atom: STANDIN GUESS(low); the member whose constructor is the callee at 0xb70380
// GetVtable, VtableOf, unk00, unk10, unk14, unk18, unk20, buffer, flag, a_flag: GUESS(low); only the sizes and the places of the members with a constructor matter
#pragma once

#include "hkbNode.h"

// A member with a constructor of its own; its layout is not known.
struct hkpSerializedAtom
{
    hkpSerializedAtom(hkFinishLoadedObjectFlag a_flag);  // callee at 0xb70380

    std::uint8_t unk00[0x130];  // 00
};

class hkpSerializedAgentNnEntry : public hkReferencedObject
{
public:
    hkpSerializedAgentNnEntry(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        atom(a_flag)
    {}

    static const void* GetVtable();

    std::uint64_t     unk10[6];  // 10
    hkpSerializedAtom atom;      // 40
};
static_assert(sizeof(hkpSerializedAgentNnEntry) == 0x170, "hkpSerializedAgentNnEntry size");

struct hkaSkeletonMapperData
{
    hkaSkeletonMapperData(hkFinishLoadedObjectFlag a_flag);  // callee at 0xc45080

    std::uint8_t unk00[0x80];  // 00
};

class hkaSkeletonMapper : public hkReferencedObject
{
public:
    hkaSkeletonMapper(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        mapping(a_flag)
    {}

    static const void* GetVtable();

    hkaSkeletonMapperData mapping;  // 10
};
static_assert(sizeof(hkaSkeletonMapper) == 0x90, "hkaSkeletonMapper size");

class hkbAuxiliaryNodeInfo : public hkReferencedObject
{
public:
    hkbAuxiliaryNodeInfo(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        unk18(a_flag)
    {}

    static const void* GetVtable();

    std::uint64_t unk10;     // 10
    hkStringPtr   unk18;     // 18
    std::uint64_t unk20[2];  // 20
};
static_assert(sizeof(hkbAuxiliaryNodeInfo) == 0x30, "hkbAuxiliaryNodeInfo size");

class hkbEventRaisedInfo : public hkReferencedObject
{
public:
    hkbEventRaisedInfo(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        unk18(a_flag)
    {}

    static const void* GetVtable();

    std::uint64_t unk10;     // 10
    hkStringPtr   unk18;     // 18
    std::uint64_t unk20[2];  // 20
};
static_assert(sizeof(hkbEventRaisedInfo) == 0x30, "hkbEventRaisedInfo size");

class hkbTestStateChooser : public hkReferencedObject
{
public:
    hkbTestStateChooser(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        unk18(a_flag)
    {}

    static const void* GetVtable();

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    hkStringPtr   unk18;  // 18
};
static_assert(sizeof(hkbTestStateChooser) == 0x20, "hkbTestStateChooser size");
