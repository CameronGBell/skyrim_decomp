// Source exposure: mixed (community declarations through bscore/MemoryManager.h; AutoMemContext from bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; allocator and context guard from included bscore headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, AutoMemContext: from included bscore headers, labelled there
// Functionecf2e0, Location_ecf2e0, ArchiveLocation_ecf2e0, PathID_ecf2e0, Callback_ecf2e0, Archive_ecf2e0, ArchivePtr_ecf2e0, Event_ecf2e0, EventSource_ecf2e0, ArchiveMgr_ecf2e0, g_parentLoc_331b550, g_archiveMgr_331b538: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class Location_ecf2e0
{
public:
    Location_ecf2e0() : mounted(false) {}

    virtual ~Location_ecf2e0()
    {
        Unmount();
    }

    virtual std::uint32_t DoMount();
    virtual void          DoUnmount();

    void Unmount()
    {
        if (mounted) {
            DoUnmount();
        }
    }

    bool mounted;  // 08
};
static_assert(offsetof(Location_ecf2e0, mounted) == 0x08, "Location_ecf2e0::mounted offset");
static_assert(sizeof(Location_ecf2e0) == 0x10, "Location_ecf2e0 size");

class ArchiveLocation_ecf2e0 : public Location_ecf2e0
{
public:
    ArchiveLocation_ecf2e0(const void* a_loc, const void* a_parent) : unk10(a_loc), unk18(a_parent) {}

    ~ArchiveLocation_ecf2e0() override {}

    const void* unk10;  // 10
    const void* unk18;  // 18
};
static_assert(offsetof(ArchiveLocation_ecf2e0, unk10) == 0x10, "ArchiveLocation_ecf2e0::unk10 offset");
static_assert(sizeof(ArchiveLocation_ecf2e0) == 0x20, "ArchiveLocation_ecf2e0 size");

struct PathID_ecf2e0
{
    PathID_ecf2e0(const char* a_folder, const char* a_name);  // callee at 0xed3eb0

    std::uint32_t file;  // 00
    std::uint32_t ext;   // 04
    std::uint32_t dir;   // 08
};
static_assert(sizeof(PathID_ecf2e0) == 0x0C, "PathID_ecf2e0 size");

struct Callback_ecf2e0
{
    virtual void Slot00();
    virtual void OnEntry(const char* a_folder, const char* a_name, const PathID_ecf2e0& a_id);  // 01 (0x08)
};

struct Archive_ecf2e0
{
    Archive_ecf2e0(const char* a_name, Location_ecf2e0* a_loc, bool a_flag);  // callee at 0xec5cf0
    ~Archive_ecf2e0();                                                        // callee at 0xec6230

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    bool          IsValid_ec6630() const;                                                 // callee at 0xec6630
    std::uint32_t GetCount_ec6670() const;                                                // callee at 0xec6670
    void          GetEntry_ec6600(const char** a_folder, const char** a_name, std::uint32_t a_idx) const;  // callee at 0xec6600
    void          Finish_ec6360();                                                        // callee at 0xec6360

    long         refCount;      // 00
    std::uint8_t unk04[0x4C];   // 04
};
static_assert(sizeof(Archive_ecf2e0) == 0x50, "Archive_ecf2e0 size");

struct ArchivePtr_ecf2e0
{
    explicit ArchivePtr_ecf2e0(Archive_ecf2e0* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // Atomic increment on shared archive reference count.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ArchivePtr_ecf2e0(const ArchivePtr_ecf2e0& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            // Atomic increment on shared archive reference count.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~ArchivePtr_ecf2e0()
    {
        Archive_ecf2e0* const p = ptr;
        // Atomic decrement on shared archive reference count.
        if (p && _InterlockedDecrement(&p->refCount) == 0) {
            delete p;
        }
    }

    Archive_ecf2e0* ptr;  // 00
};
static_assert(sizeof(ArchivePtr_ecf2e0) == 0x08, "ArchivePtr_ecf2e0 size");

struct Event_ecf2e0
{
    const char*       name;     // 00
    ArchivePtr_ecf2e0 archive;  // 08
};
static_assert(sizeof(Event_ecf2e0) == 0x10, "Event_ecf2e0 size");

struct EventSource_ecf2e0
{
    void SendEvent_ed2640(const Event_ecf2e0* a_event);  // callee at 0xed2640
};

struct ArchiveMgr_ecf2e0
{
    std::uint8_t       unk00[0x68];     // 00
    EventSource_ecf2e0 eventSource68;   // 68
};
static_assert(offsetof(ArchiveMgr_ecf2e0, eventSource68) == 0x68, "ArchiveMgr_ecf2e0::eventSource68 offset");

extern const void*        g_parentLoc_331b550;   // data at 0x331b550
extern ArchiveMgr_ecf2e0* g_archiveMgr_331b538;  // data at 0x331b538

void Functionecf2e0(const char* a_archiveName, const void* a_location, Callback_ecf2e0* a_callback);  // compared: 0xecf2e0
