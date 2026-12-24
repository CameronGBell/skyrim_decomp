// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathT_8eba70, CombatPathingRequestAdapter_8eba70, PathingRequestFlyOrbit_8eba70: EXE_RTTI STANDIN; the classes named before the suffix
// CombatPathingRequestAdapter_8eba70::CombatPathingRequestAdapter_8eba70: CRASHLOGGER_PDB(59818@2026.10.24); the parameter type is guessed
// CreateRequest, HoldNewRequest, a_held, a_request, a_size, created, old, sharedData, wrappedRequest: GUESS(low)
// unk10, unk128, unk12C, unk130, unk134, unk138: GUESS(low)
#pragma once

#include "CombatPathT_8ea590.h"
#include "../../../skyrim_shared/pathfinding/PathingRequest_4e3100.h"

#include <cstddef>
#include <cstdint>

// The adapter that lets a plain pathing request run as a combat one. The merged class that the included path holds stops
// at the count: it has no constructor, no allocation from the engine heap and not its full size. The merged
// CombatPathingRequestAdapter_8e4800.h and CombatPathingRequestAdapter_8ef190.h define the same class over other bases,
// so they cannot be included beside it.
class CombatPathingRequestAdapter_8eba70 : public CombatPathingRequestAdapter
{
public:
    explicit CombatPathingRequestAdapter_8eba70(BSPathingRequest* a_request);  // callee at 0x8ef190

    // The engine heap. The specification is throw() because the callers test the result before they construct.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk10[0x100];         // 010
    void* sharedData;                  // 110; a counted object the destructor lets go
    BSPathingRequest* wrappedRequest;  // 118; the constructor takes a reference to it
};
static_assert(sizeof(CombatPathingRequestAdapter_8eba70) == 0x120, "the allocation size the function requests");

// Puts a new adapter around a new request of type T into the holder and returns it. The merged BSTSmartPointer has no
// assignment from a plain pointer, so the exchange is written out.
template <class T>
CombatPathingRequestAdapter* HoldNewRequest(BSTSmartPointer<CombatPathingRequestAdapter>& a_held)
{
    CombatPathingRequestAdapter* const created = new CombatPathingRequestAdapter_8eba70(new T());
    CombatPathingRequestAdapter* const old = a_held.ptr;
    if (created != old) {
        if (created) {
            // the count is shared between threads
            _InterlockedIncrement(&created->refCount);
        }
        a_held.ptr = created;
        // the count is shared between threads; the last owner deletes the request
        if (old && _InterlockedDecrement(&old->refCount) == 0) {
            delete old;
        }
    }
    return a_held.ptr;
}

// A combat path. Its slot 11 creates the request and returns it; the merged CombatPathT declares that slot without a
// result, so an override cannot return one and the step is a member of its own here.
template <class REQUEST, class DESTINATION, class T>
class CombatPathT_8eba70 : public CombatPathT<REQUEST, DESTINATION>
{
public:
    CombatPathingRequestAdapter* CreateRequest() { return HoldNewRequest<T>(this->pathingRequest); }
};

// The merged definitions of PathingRequestFlyOrbit have no allocation from the engine heap, which the merged BSPathingRequest
// used here has.
class PathingRequestFlyOrbit_8eba70 : public PathingRequestFly
{
public:
    PathingRequestFlyOrbit_8eba70();  // callee at 0x4f7310

    std::uint32_t unk128;  // 128
    std::uint32_t unk12C;  // 12C
    float unk130;          // 130
    float unk134;          // 134
    float unk138;          // 138
};
static_assert(sizeof(PathingRequestFlyOrbit_8eba70) == 0x140, "the allocation size the function requests");
