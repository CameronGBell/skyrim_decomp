// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageEventAction: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm, idle, type, topic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTopicSubtypeUnion, Function3ae600, a_topic, unk00, unk04, unk08, unk0C: GUESS(low); the names the merged BGSPackageDataTopic units give this member and its functions
// ClearPackageEvent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESIdleForm;

// A topic or a topic subtype.
class BGSTopicSubtypeUnion
{
public:
    ~BGSTopicSubtypeUnion();                 // callee at 0x3ae560
    void Function3ae600(void* a_topic);      // callee at 0x3ae600; stores the pointer and makes the kind 0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    void*         unk08;  // 08
};
static_assert(sizeof(BGSTopicSubtypeUnion) == 0x10, "BGSTopicSubtypeUnion size");

// What an actor does when a package starts, ends or changes.
class PackageEventAction
{
public:
    ~PackageEventAction();  // compared: 0x4a2380

    TESIdleForm*         idle;   // 00
    std::uint32_t        type;   // 08
    std::uint32_t        unk0C;  // 0C
    BGSTopicSubtypeUnion topic;  // 10
};
static_assert(offsetof(PackageEventAction, topic) == 0x10, "PackageEventAction::topic offset");

inline void ClearPackageEvent(PackageEventAction& a_event);
