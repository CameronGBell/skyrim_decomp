// Source exposure: mixed (class names and bases from the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPlayerMusicChanger, BSTEventSink, BSTEventSource, BSMusicEvent, BGSActorCellEvent, BGSActorDeathEvent: STANDIN EXE_RTTI; declared again because the constructors and destructors in skyrim_shared/forms/BGSPlayerMusicChanger_5eaf20.h have no bodies
// BGSPlayerMusicChanger::GetSingleton, BSEventNotifyControl, BSTEventSink::ProcessEvent, BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// player, unk70: GUESS(low); as in the merged header
// SinkArrayStorage, SinkArrayCount, SinkArray, data, capacity, count, unk04, a_event, a_eventSource: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class BSEventNotifyControl : std::uint32_t;

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}  // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

struct SinkArrayStorage
{
    SinkArrayStorage();   // callee at 0xce0cb0
    ~SinkArrayStorage();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(SinkArrayStorage) == 0x10, "SinkArrayStorage size");

struct SinkArrayCount
{
    SinkArrayCount();   // callee at 0xce0970
    ~SinkArrayCount();  // callee at 0xce0ca0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(SinkArrayCount) == 0x8, "SinkArrayCount size");

struct SinkArray : public SinkArrayStorage, public SinkArrayCount
{
};
static_assert(sizeof(SinkArray) == 0x18, "SinkArray size");

template <class Event>
class BSTEventSource
{
public:
    BSTEventSource() :
        lock(0),
        notifying(false)
    {}
    ~BSTEventSource();  // callee at 0x5eab40

    SinkArray     sinks;               // 00
    SinkArray     pendingRegisters;    // 18
    SinkArray     pendingUnregisters;  // 30
    std::uint64_t lock;                // 48
    bool          notifying;           // 50
};

struct BSMusicEvent;
struct BGSActorCellEvent;
struct BGSActorDeathEvent;
class PlayerCharacter;
static_assert(sizeof(BSTEventSource<BSMusicEvent>) == 0x58, "BSTEventSource size");

// Reacts to the player's change of cell and to deaths.
class BGSPlayerMusicChanger :
    public BSTEventSource<BSMusicEvent>,
    public BSTEventSink<BGSActorCellEvent>,
    public BSTEventSink<BGSActorDeathEvent>
{
public:
    static BGSPlayerMusicChanger* GetSingleton();  // compared: 0x5eb1e0

    BSEventNotifyControl ProcessEvent(const BGSActorCellEvent* a_event, BSTEventSource<BGSActorCellEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BGSActorDeathEvent* a_event, BSTEventSource<BGSActorDeathEvent>* a_eventSource) override;

    PlayerCharacter* player;  // 68
    std::uint64_t    unk70;   // 70

private:
    BGSPlayerMusicChanger() :
        player(nullptr),
        unk70(0)
    {}
};
static_assert(sizeof(BGSPlayerMusicChanger) == 0x78, "BGSPlayerMusicChanger size");
