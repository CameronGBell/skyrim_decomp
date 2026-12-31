// Source exposure: mixed (the pinned image listing; community headers; sibling symbol data, 2013 map names and Fallout 4 PDB names through the included merged headers).
// Code origin: original reconstruction from the pinned image listing, on the event source of the merged leaves/BSTEventSource.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, TESSleepStopEvent, TESSwitchRaceCompleteEvent, TESTopicInfoEvent, TESTrapHitEvent, TESTriggerEnterEvent, TESTriggerEvent, TESTriggerLeaveEvent, TESUniqueIDChangeEvent, LogEvent, StatsEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
// EventSourceRemInl_03: GUESS(low) STANDIN; the name of this shard of listener removals
#pragma once

#include "BSTEventSource_9f8f30.h"

// This shard has only instantiations of a member template.
struct EventSourceRemInl_03 {};

// The type of each source follows from the one call of its function. The caller, the script VM's clean-up at 0x9e2e30,
// passes a source at a fixed offset of the script event holder, whose bases bsscript/ScriptEventSourceHolder_1da8f0.h lists
// in order.
struct TESSleepStopEvent;
struct TESSwitchRaceCompleteEvent;
struct TESTopicInfoEvent;
struct TESTrapHitEvent;
struct TESTriggerEnterEvent;
struct TESTriggerEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;

// The script VM's error logger is a source of LogEvent (its caller is 0x14b4ca0), and the VM itself holds the source of
// StatsEvent (0x14b4d70).
namespace BSScript
{
    struct LogEvent;
    struct StatsEvent;
}
