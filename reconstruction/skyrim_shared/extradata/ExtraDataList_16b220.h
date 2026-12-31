// Source exposure: mixed (pinned image listing and shared headers with community, sibling, symbol and CrashLogger PDB declarations).
// Code origin: original reconstruction with shared declarations and the adaptations below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PortalLinkedRefData allocation follows OcclusionPlaneLinkedRefData in ExtraDataList_16af70.h (MIT). Resolve16b220 follows ResolveHandle17ebe0 in skyrim_shared/refs/BSPointerHandle_17ebe0.cpp (MIT).
// PortalLinkedRefData, linkedRefs, ExtraPortalRefData, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in ExtraPortalRefData_1863d0.h, which defines its own BSExtraData
// ExtraPortal, ExtraRoom: EXE_RTTI STANDIN; as in ExtraDataList_16a8a0.h, which uses another NiPointer and ExtraDataList
// portal, room, BSMultiBoundRoom, kPortalRefData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPortal, entranceRoom, exitRoom: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in gamebryo/nimain/BSPortal_213170.h, which declares conflicting MemoryManager and NiPointer types
// planeStorage, kType, PortalData, Call17e9b0, AlternateRoom, RefPtr16b220, Resolve16b220, handle, list, target, original, record, result, entry, ref, links, input, context, args, dataOut: GUESS(low)
// Wrapper_16ba90, AutoMemContext, kExtraDataMemoryContext, ExtraDataList, ObjectRefHandle, TESObjectREFR, ExtraRoomRefData: labelled in shared headers
#pragma once
#include "skyrim_shared/extradata/ExtraDataList_16af70.h"
#include "unmapped/support/FreeFunction_16ba90.h"

struct PortalLinkedRefData
{
    // Allocate the room links through the engine heap.
    static void* operator new(std::size_t n)
    {
        return MemoryManager::Instance().Allocate(n, 0, false);
    }

    // Return the allocation on construction failure.
    static void operator delete(void* ptr) { MemoryManager::Instance().Deallocate(ptr, false); }

    // Actual typed member from RE/E/ExtraPortalRefData.h (CommonLibSSE-NG).
    // The two handles are indexed by portal side.
    ObjectRefHandle linkedRefs[2];
};
static_assert(sizeof(PortalLinkedRefData) == 8, "pair of handles");

class ExtraPortalRefData : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = static_cast<ExtraDataType>(0x73);  // kPortalRefData
    PortalLinkedRefData* data;
};

class BSMultiBoundRoom;

class BSPortal
{
public:
    std::uint8_t planeStorage[0x118];
    BSMultiBoundRoom* entranceRoom;
    BSMultiBoundRoom* exitRoom;
};

// Borrowed views of the scene pointers held by the two records.
class ExtraPortal : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kPortal;
    BSPortal* portal;
};

class ExtraRoom : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kRoom;
    BSMultiBoundRoom* room;
};

std::uint32_t* Call17e9b0(std::uint32_t* result, ExtraDataListBase* list, Wrapper_16ba90* args);

// The 0x17ebe0 lookup clears a stale input handle. HandleManager17ebe0 takes a const handle.
// noinline: separately matched callee at 0x17ebe0, using the shared table and owning pointer here.
__declspec(noinline) inline bool Resolve16b220(ObjectRefHandle& input, ObjectRefPtr& result)
{
    const std::uint32_t handle = input.handle;
    if (handle) {
        const auto index = handle & 0xFFFFF;
        const auto& entry = g_handleTable[index];
        result = static_cast<TESObjectREFR*>(entry.ptr);
        if (!(entry.flags & (1u << 26)) || (entry.flags & 0x3F00000) != (handle & 0x3F00000) ||
            (static_cast<std::uint32_t>(result->refCount) >> 11) != index) {
            input.handle = 0;
            result.reset();
        }
    } else {
        result.reset();
    }
    return static_cast<bool>(result);
}

struct RefPtr16b220 : ObjectRefPtr
{
    // Resolve a handle and hold a reference for the lifetime of this pointer.
    explicit RefPtr16b220(ObjectRefHandle& handle) { Resolve16b220(handle, *this); }
};
