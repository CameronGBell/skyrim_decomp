// Source exposure: mixed (pinned image listing, sibling, community, symbol and CrashLogger declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: allocation and dispatch follow Owner11d4e50.cpp and Owner11d4e50.h with a path event.
// PathingRequestPointer, PathingSolutionPointer, BSPathingRequest, MemoryManager, BaseMessage11d4e50, Holder11d4e50, Target11d4e50, MessageRef11d4e50, Obj17b6a20: from Owner11d4e50.h and skyrim_shared/pathfinding/PathingObjectPointer.h, labelled there
// SolutionPublisher, Publish, SolutionTracker, SolutionObserver, Completed, Record, PathEventMessage, SolutionMessage, request, solution, result, source, size, holder, state, observers, count, tracker, total, i, message, target: GUESS(low) STANDIN; from the stored solution and notifications
#pragma once

#include "Owner11d4e50.h"
#include "../../skyrim_shared/pathfinding/PathingObjectPointer.h"

struct SolutionObserver
{
    virtual ~SolutionObserver();
    virtual void Unk_01();
    virtual void Completed(const PathingRequestPointer& request, const PathingSolutionPointer& result);  // 02
};

struct SolutionTracker
{
    virtual ~SolutionTracker();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Record(const PathingRequestPointer& request, const PathingSolutionPointer& result);  // 03
};

class PathEventMessage : public BaseMessage11d4e50
{
public:
    explicit PathEventMessage(const PathingRequestPointer& request);  // callee at 0x1236e50

    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    BSPathingRequest* source;  // 10
};

struct SolutionMessage : PathEventMessage
{
    explicit SolutionMessage(const PathingRequestPointer& request) : PathEventMessage(request) {}
    ~SolutionMessage() override;
};
static_assert(sizeof(SolutionMessage) == 0x18, "solution message size");

class SolutionPublisher
{
public:
    void Publish(const PathingSolutionPointer& result);

    unsigned char unk00[0x28];
    SolutionObserver** observers;    // 28
    unsigned char unk30[8];
    unsigned count;                  // 38
    Holder11d4e50* holder;           // 40
    unsigned state;                  // 48
    PathingRequestPointer request;   // 50
    PathingSolutionPointer solution; // 58
    unsigned char unk60[0x18];
    SolutionTracker* tracker;        // 78
};
