// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// Base form: shared header declarations/NiObject.h is not used here; BSTEventSink comes from bscore/BSTEventSink.h, the other bases are declared locally.
// BGSMoviePlayer, MoviePlayer: CRASHLOGGER_PDB(59818@2026.10.24); the PDB carries these types, their sizes and the virtual destructors of its vtable types; BSTEventSink<InputEvent*>, BSTEventSource<BSMusicEvent>
// sinks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); member name of BSTEventSource
// BGSMoviePlayer::~BGSMoviePlayer, g_inputEventSource3204b30, unk00, unkB8: GUESS(low); the destructor body and these names are read from the listing; BSTEventSource<InputEvent*>::Remove
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: GUESS(low)
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/BSTEventSink.h"

struct InputEvent;
struct BSMusicEvent;

template <class Event>
class BSTEventSource;

// 0x58 bytes: three BSTArrays, a spin lock and the notifying flag.
template <class Event>
class BSTEventSource
{
public:
    ~BSTEventSource();
    void Remove(BSTEventSink<Event>* sink);

    std::uint8_t sinks[0x58];
};

class MoviePlayer
{
public:
    virtual ~MoviePlayer();

    std::uint8_t unk00[0x50];
};

extern BSTEventSource<InputEvent*>* g_inputEventSource3204b30;

class BGSMoviePlayer : public MoviePlayer, public BSTEventSource<BSMusicEvent>, public BSTEventSink<InputEvent*>
{
public:
    ~BGSMoviePlayer() override;

    std::uint8_t unkB8;
};
static_assert(sizeof(BGSMoviePlayer) == 0xC0, "BGSMoviePlayer size");
