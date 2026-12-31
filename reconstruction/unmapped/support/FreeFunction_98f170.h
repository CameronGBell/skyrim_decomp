// Source exposure: mixed (community headers, Fallout 4 symbol file through bscore/MemoryManager.h, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; SaveRequest follows skyrim/interface/UISaveLoadManager_98f550.h and FxResponseArgs follows skyrim/interface/FxDelegateArgs_94bb30.h (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function98f170, SaveRequest_98f170, RequestPointer_98f170, SaveLoadManager_98f170, GFxMovieView_98f170, MoviePtr_98f170, GFxValue_98f170, FxResponseArgsBase_98f170, FxResponseArgs_98f170, SaveLoadEvent_98f170, UISaveLoadManager_98f170, g_saveLoadManager_98f170, kRequestFlags_98f170: GUESS(low)
// MemoryManager, FxResponseArgsBase, FxResponseArgs, GFxValue, GFxMovieView, GetValues, _values, _objectInterface, _type, _value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// InvokeMethod_98f170, QueueRequest, HandleCase3, HandleCase4, HandleCase6, IncRef, DecRef, refCount, unk0C, unk10, ptr, _size, methodName, type: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class SaveRequest_98f170
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    SaveRequest_98f170(std::uint32_t a_flags, std::uint32_t a_arg2);  // callee at 0x632b30
    virtual ~SaveRequest_98f170();                                    // 00

    void IncRef()
    {
        // Interlocked: request reference count is shared across threads.
        _InterlockedIncrement(&refCount);
    }

    std::uint32_t DecRef()
    {
        // Interlocked: request reference count is shared across threads.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
};
static_assert(sizeof(SaveRequest_98f170) == 0x18, "SaveRequest_98f170 size");

class RequestPointer_98f170
{
public:
    explicit RequestPointer_98f170(SaveRequest_98f170* a_request) : ptr(a_request)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    ~RequestPointer_98f170()
    {
        SaveRequest_98f170* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    SaveRequest_98f170* ptr;  // 00
};

class SaveLoadManager_98f170
{
public:
    void QueueRequest(RequestPointer_98f170& a_request);  // callee at 0x6259e0
};

extern SaveLoadManager_98f170* g_saveLoadManager_98f170;

constexpr std::uint32_t kRequestFlags_98f170 = 0x50000008;

class GFxMovieView_98f170;

struct MoviePtr_98f170
{
    GFxMovieView_98f170* ptr;  // 00
};

class GFxValue_98f170
{
public:
    GFxValue_98f170();   // callee at 0x575550
    ~GFxValue_98f170();  // callee at 0x575960

    void*         _objectInterface;  // 00
    std::uint32_t _type;             // 08
    std::uint64_t _value;            // 10
};
static_assert(sizeof(GFxValue_98f170) == 0x18, "GFxValue_98f170 size");

class FxResponseArgsBase_98f170
{
public:
    virtual ~FxResponseArgsBase_98f170() {}
    virtual std::uint32_t GetValues(GFxValue_98f170** a_params) = 0;  // 01
};

template <std::uint32_t SIZE>
class FxResponseArgs_98f170 : public FxResponseArgsBase_98f170
{
public:
    FxResponseArgs_98f170() : _size(1) {}
    std::uint32_t GetValues(GFxValue_98f170** a_params) override;  // 01

    GFxValue_98f170 _values[SIZE + 1];  // 08
    std::uint32_t   _size;              // 08 + 0x18 * (SIZE + 1)
};

void InvokeMethod_98f170(
    GFxMovieView_98f170*       a_movieView,
    const char*                a_methodName,
    FxResponseArgsBase_98f170& a_args);  // callee at 0x117a9d0

struct SaveLoadEvent_98f170
{
    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    const char*   methodName;  // 18
    std::uint32_t type;        // 20
};

class UISaveLoadManager_98f170
{
public:
    void HandleCase3(MoviePtr_98f170* a_movie, bool a_flag);  // callee at 0x98f910
    void HandleCase4(MoviePtr_98f170* a_movie);               // callee at 0x98fb90
    void HandleCase6(MoviePtr_98f170* a_movie);               // callee at 0x98f600

    static void InvokeCallback(const SaveLoadEvent_98f170* a_event, MoviePtr_98f170* a_movie)
    {
        FxResponseArgs_98f170<0> args;
        InvokeMethod_98f170(a_movie->ptr, a_event->methodName, args);
    }
};

bool Function98f170(
    UISaveLoadManager_98f170*   a_this,
    const SaveLoadEvent_98f170* a_event,
    MoviePtr_98f170*            a_movie);  // compared: 0x98f170
