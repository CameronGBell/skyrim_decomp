// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; types follow the merged Scaleform headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot_d43350, GFxMovieRoot_d43350::LoadVariables, GFxMovieRoot_d43350::QueueLoadEntryMT, GFxMovieRoot_d43350::AddLoadQueueEntry: GUESS(low) STANDIN
// LoadQueueEntry_d43350, CharacterHandle_d43350, CharacterHandlePtr_d43350, UrlString_d43350: GUESS(low) STANDIN
// SetValueAsObject_d0d6d0, kTaskManager, kLoadVars, heap, loadQueueHead, lastLoadQueueEntryId: GUESS(low)
// next, type, method, url, level, handle, quietOpen, unk30, targetValue, entryId, unk78, unk98, unkA0, unkC0, canceled: GUESS(low)
// refCount, Release, ptr, unk18, unk40, cur, entry, taskManager, a_target, a_url, a_method, a_value, a_object, a_entry, a_other, a_text: GUESS(low)
// GASValue, GASObject, GString, GMemoryHeap, GNewOverrideBase, GRefCountImpl, GFxState, GFxStateBag, g_globalHeap: from thirdparty/scaleform/GASValue.h and thirdparty/scaleform/GFxState.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GASValue.h"
#include "thirdparty/scaleform/GFxState.h"

// Assigns a script object to a GASValue (callee at 0xd0d6d0; omitted from GASValue.h).
void SetValueAsObject_d0d6d0(GASValue* a_value, GASObject* a_object);

// A character handle with its out-of-line destructor, which GFxCharacter.h does not declare.
class CharacterHandle_d43350 : public GNewOverrideBase
{
public:
    ~CharacterHandle_d43350();  // callee at 0xd30920

    void Release()
    {
        if (--refCount <= 0) {
            delete this;
        }
    }

    std::int32_t refCount;  // 00
};

// Owning pointer to a character handle.
class CharacterHandlePtr_d43350
{
public:
    CharacterHandlePtr_d43350() : ptr(nullptr) {}

    CharacterHandlePtr_d43350& operator=(CharacterHandle_d43350* a_other)
    {
        if (ptr) {
            ptr->Release();
        }
        ptr = a_other;
        return *this;
    }

    CharacterHandle_d43350* ptr;  // 00
};
static_assert(sizeof(CharacterHandlePtr_d43350) == 0x08, "CharacterHandlePtr_d43350 size");

// A view of GString with its implicit C-string constructor, which GString_cff530.h marks explicit.
class UrlString_d43350 : public GString
{
public:
    UrlString_d43350(const char* a_text) : GString(a_text) {}
};
static_assert(sizeof(UrlString_d43350) == sizeof(GString), "UrlString_d43350 size");

// One queued load request owned by a movie root.
class LoadQueueEntry_d43350 : public GNewOverrideBase
{
public:
    static constexpr std::uint32_t kLoadVars = 4;

    LoadQueueEntry_d43350(const UrlString_d43350& a_url, std::int32_t a_method) :
        unk98(nullptr),
        unkC0(nullptr)
    {
        type = kLoadVars;
        handle = nullptr;
        method = a_method;
        level = -1;
        next = nullptr;
        url = a_url;
        quietOpen = false;
        canceled = false;
        entryId = 0xFFFFFFFFu;
    }

    LoadQueueEntry_d43350*    next;         // 00
    std::uint32_t             type;         // 08
    std::int32_t              method;       // 0C
    GString                   url;          // 10
    std::int32_t              level;        // 18
    CharacterHandlePtr_d43350 handle;       // 20
    bool                      quietOpen;    // 28
    GASValue                  unk30;        // 30
    GASValue                  targetValue;  // 50
    std::uint32_t             entryId;      // 70
    GASValue                  unk78;        // 78
    void*                     unk98;        // 98
    GASValue                  unkA0;        // A0
    void*                     unkC0;        // C0
    bool                      canceled;     // C8
};
static_assert(offsetof(LoadQueueEntry_d43350, url) == 0x10, "LoadQueueEntry_d43350::url offset");
static_assert(offsetof(LoadQueueEntry_d43350, handle) == 0x20, "LoadQueueEntry_d43350::handle offset");
static_assert(offsetof(LoadQueueEntry_d43350, targetValue) == 0x50, "LoadQueueEntry_d43350::targetValue offset");
static_assert(offsetof(LoadQueueEntry_d43350, entryId) == 0x70, "LoadQueueEntry_d43350::entryId offset");
static_assert(offsetof(LoadQueueEntry_d43350, canceled) == 0xC8, "LoadQueueEntry_d43350::canceled offset");
static_assert(sizeof(LoadQueueEntry_d43350) == 0xD0, "LoadQueueEntry_d43350 size");

// Partial view of GFxMovieRoot for queueing a LoadVars request.
class GFxMovieRoot_d43350 : public GRefCountImpl, public GFxStateBag
{
public:
    static constexpr GFxState::StateType kTaskManager = static_cast<GFxState::StateType>(0x17);

    void LoadVariables(GASObject* a_target, const char* a_url, std::int32_t a_method);  // compared: 0xd43350
    void QueueLoadEntryMT(LoadQueueEntry_d43350* a_entry);                              // callee at 0xd42390

    void AddLoadQueueEntry(LoadQueueEntry_d43350* a_entry)
    {
        if (GFxState* const taskManager = GetStateAddRef(kTaskManager)) {
            taskManager->Release();
            QueueLoadEntryMT(a_entry);
            return;
        }
        ++lastLoadQueueEntryId;
        a_entry->entryId = lastLoadQueueEntryId;
        if (!loadQueueHead) {
            loadQueueHead = a_entry;
        } else {
            LoadQueueEntry_d43350* cur = loadQueueHead;
            while (cur->next) {
                cur = cur->next;
            }
            cur->next = a_entry;
        }
    }

    std::uint8_t           unk18[0x20];           // 18
    GMemoryHeap*           heap;                  // 38
    std::uint8_t           unk40[0x2B88];         // 40
    LoadQueueEntry_d43350* loadQueueHead;         // 2BC8
    std::uint32_t          lastLoadQueueEntryId;  // 2BD0
};
static_assert(offsetof(GFxMovieRoot_d43350, heap) == 0x38, "GFxMovieRoot_d43350::heap offset");
static_assert(offsetof(GFxMovieRoot_d43350, loadQueueHead) == 0x2BC8, "GFxMovieRoot_d43350::loadQueueHead offset");
static_assert(offsetof(GFxMovieRoot_d43350, lastLoadQueueEntryId) == 0x2BD0, "GFxMovieRoot_d43350::lastLoadQueueEntryId offset");
