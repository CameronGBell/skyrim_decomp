// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathManagerPositionPlayerAdapter_650a90: EXE_RTTI STANDIN; stands for PathManagerPositionPlayerAdapter with the bases its type information lists. The class of that name in PathManagerPositionPlayerAdapter_650a10.h has no bases
// PositionPlayerEvent, TESSleepStartEvent, TESSleepStopEvent, TESWaitStartEvent, TESWaitStopEvent: EXE_RTTI
// ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kPathManagerContext, kEventContinue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/BSTEventSink.h"
#include "PathManagerPositionPlayerAdapter_650a10.h"

struct PositionPlayerEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESWaitStartEvent;
struct TESWaitStopEvent;

// The allocation context the handlers of this class run under.
const std::uint32_t kPathManagerContext = 0x4B;

// The answer that lets the event go on to the other listeners.
const BSEventNotifyControl kEventContinue = static_cast<BSEventNotifyControl>(0);

// Tells the path manager when the player is moved, sleeps or waits.
class PathManagerPositionPlayerAdapter_650a90 :
    public BSTEventSink<PositionPlayerEvent>,  // 00
    public BSTEventSink<TESSleepStartEvent>,   // 08
    public BSTEventSink<TESSleepStopEvent>,    // 10
    public BSTEventSink<TESWaitStartEvent>,    // 18
    public BSTEventSink<TESWaitStopEvent>      // 20
{
public:
    ~PathManagerPositionPlayerAdapter_650a90() override;

    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_eventSource) override;  // declared only
    BSEventNotifyControl ProcessEvent(const TESSleepStartEvent* a_event, BSTEventSource<TESSleepStartEvent>* a_eventSource) override;    // compared: 0x650a90
    BSEventNotifyControl ProcessEvent(const TESSleepStopEvent* a_event, BSTEventSource<TESSleepStopEvent>* a_eventSource) override;      // at 0x650af0, declared only
    BSEventNotifyControl ProcessEvent(const TESWaitStartEvent* a_event, BSTEventSource<TESWaitStartEvent>* a_eventSource) override;      // at 0x650b50, declared only
    BSEventNotifyControl ProcessEvent(const TESWaitStopEvent* a_event, BSTEventSource<TESWaitStopEvent>* a_eventSource) override;        // at 0x650bb0, declared only
};
static_assert(sizeof(PathManagerPositionPlayerAdapter_650a90) == 0x28, "PathManagerPositionPlayerAdapter_650a90 size");
