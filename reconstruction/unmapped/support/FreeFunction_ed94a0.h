// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; stream and cache-drive types from bssystem/CacheDrive_edaa90.h and bssystem/AsyncArchiveStream_eca6c0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointer, BSIntrusiveRefCounted, BSResource, ErrorCode, Location, LooseFileLocation, CacheDrive, Stream: from bssystem/CacheDrive_edaa90.h and bssystem/AsyncArchiveStream_eca6c0.h, labelled there
// Objed7e40, Functioned7e40: from unmapped/support/Objed7e40.h, labelled there
// FixedString_ed94a0, data, c_str, CacheDriveOp_ed94a0, OnValid, unk10, path, unk20, location, CacheEvent_ed94a0, kind, pathPtr, progress, typeName, EventSource_ed94a0, SendEvent, kText_1a45998, g_eventSource_331c3c0, RegisterStream_ecf090, QClassType_17eed0, FindStream_ed94a0, Functioned94a0, a_drive, a_event, a_path, a_stream, a_op, a_kind, a_pathPtr, a_progress, a_typeName, a_found: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/AsyncArchiveStream_eca6c0.h"
#include "../../bssystem/CacheDrive_edaa90.h"
#include "Objed7e40.h"

extern const char kText_1a45998[];  // rva: 0x1a45998

struct FixedString_ed94a0
{
    const char* c_str() const { return data; }

    const char* data;  // 00
};

struct CacheEvent_ed94a0
{
    CacheEvent_ed94a0(std::uint32_t a_kind, const FixedString_ed94a0* a_pathPtr, float a_progress, const void* a_typeName) :
        kind(a_kind), pathPtr(a_pathPtr), progress(a_progress), typeName(a_typeName)
    {}

    std::uint32_t             kind;      // 00
    const FixedString_ed94a0* pathPtr;   // 08
    float                     progress;  // 10
    const void*               typeName;  // 18
};
static_assert(offsetof(CacheEvent_ed94a0, pathPtr) == 0x08, "CacheEvent_ed94a0::pathPtr offset");
static_assert(offsetof(CacheEvent_ed94a0, progress) == 0x10, "CacheEvent_ed94a0::progress offset");
static_assert(offsetof(CacheEvent_ed94a0, typeName) == 0x18, "CacheEvent_ed94a0::typeName offset");
static_assert(sizeof(CacheEvent_ed94a0) == 0x20, "CacheEvent_ed94a0 size");

class EventSource_ed94a0
{
public:
    void SendEvent(const CacheEvent_ed94a0* a_event);  // callee at 0xedac90
};

extern EventSource_ed94a0 g_eventSource_331c3c0;  // rva: 0x331c3c0

bool        RegisterStream_ecf090(const char* a_path, BSTSmartPointer<BSResource::Stream>* a_stream);  // callee at 0xecf090
const void* QClassType_17eed0();                                                                       // callee at 0x17eed0

// Searches a_drive's loose-file locations for a_path, opening a_stream and storing the matching location in a_found.
inline BSResource::ErrorCode FindStream_ed94a0(BSResource::CacheDrive& a_drive, const char* a_path,
    BSTSmartPointer<BSResource::Stream>& a_stream, BSResource::Location*& a_found)
{
    BSResource::ErrorCode          result = BSResource::ErrorCode::kNotExist;
    std::uint32_t                  remaining = a_drive.locationCount;
    BSResource::LooseFileLocation* loc = a_drive.locations;
    while (remaining-- != 0 && result != BSResource::ErrorCode::kNone) {
        BSResource::Location* outLocation;
        result = loc->CreateStream(a_path, a_stream, outLocation, false);
        if (result == BSResource::ErrorCode::kNone) {
            a_found = loc;
        }
        ++loc;
    }
    return result;
}

class CacheDriveOp_ed94a0 : public BSIntrusiveRefCounted
{
public:
    virtual ~CacheDriveOp_ed94a0();                         // 00
    virtual void OnValid(BSResource::CacheDrive& a_drive);  // 01

    std::uint64_t         unk10;        // 10
    FixedString_ed94a0    path;         // 18
    std::uint8_t          unk20[0x18];  // 20
    BSResource::Location* location;     // 38
};
static_assert(offsetof(CacheDriveOp_ed94a0, path) == 0x18, "CacheDriveOp_ed94a0::path offset");
static_assert(offsetof(CacheDriveOp_ed94a0, location) == 0x38, "CacheDriveOp_ed94a0::location offset");

// Opens a cached stream for a_op from its location or a_drive's locations, registers and announces it, and invokes OnValid.
void Functioned94a0(const BSTSmartPointer<CacheDriveOp_ed94a0>& a_op, BSResource::CacheDrive& a_drive);  // compared: 0xed94a0
