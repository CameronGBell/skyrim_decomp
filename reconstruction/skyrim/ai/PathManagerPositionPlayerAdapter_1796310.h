// Source exposure: mixed (the listing of the pinned image and its run-time type information; community event-sink declarations copied from BSMusicManager_11b46e0.h).
// Code origin: original; the adapter types are declared with the base order the run-time type information records.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathManagerPositionPlayerAdapter, PlayerSleepWaitMovementControllerAdapter, PositionPlayerEvent, TESSleepStartEvent, TESSleepStopEvent, TESWaitStartEvent, TESWaitStopEvent: EXE_RTTI
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, kStop, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

struct PositionPlayerEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESWaitStartEvent;
struct TESWaitStopEvent;

template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

// One event sink interface: a virtual destructor and one notification entry point.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
    virtual BSEventNotifyControl ProcessEvent(const Event* incoming, BSTEventSource<Event>* sender) = 0;
};

// The path manager adapter: one sink for each event it listens to.
class PathManagerPositionPlayerAdapter : public BSTEventSink<PositionPlayerEvent>,
                                        public BSTEventSink<TESSleepStartEvent>,
                                        public BSTEventSink<TESSleepStopEvent>,
                                        public BSTEventSink<TESWaitStartEvent>,
                                        public BSTEventSink<TESWaitStopEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* incoming, BSTEventSource<PositionPlayerEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESSleepStartEvent* incoming, BSTEventSource<TESSleepStartEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESSleepStopEvent* incoming, BSTEventSource<TESSleepStopEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESWaitStartEvent* incoming, BSTEventSource<TESWaitStartEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESWaitStopEvent* incoming, BSTEventSource<TESWaitStopEvent>* sender) override;
};

// The sleep and wait movement controller adapter: the same five events in its own base order.
class PlayerSleepWaitMovementControllerAdapter : public BSTEventSink<TESSleepStartEvent>,
                                                 public BSTEventSink<TESSleepStopEvent>,
                                                 public BSTEventSink<TESWaitStartEvent>,
                                                 public BSTEventSink<TESWaitStopEvent>,
                                                 public BSTEventSink<PositionPlayerEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const TESSleepStartEvent* incoming, BSTEventSource<TESSleepStartEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESSleepStopEvent* incoming, BSTEventSource<TESSleepStopEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESWaitStartEvent* incoming, BSTEventSource<TESWaitStartEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const TESWaitStopEvent* incoming, BSTEventSource<TESWaitStopEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* incoming, BSTEventSource<PositionPlayerEvent>* sender) override;
};
