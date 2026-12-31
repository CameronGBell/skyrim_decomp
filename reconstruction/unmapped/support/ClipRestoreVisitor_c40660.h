// Source exposure: mixed (pinned image listing, RTTI, community declarations and CrashLogger layouts, sibling sources through the included headers).
// Code origin: original reconstruction following bshavok/SaveDataRestoreFunctor_c3f510.cpp at 6b6d607a.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ClipRestoreVisitor: GUESS(low) STANDIN; slot five of BShkbUtils::SaveDataRestoreFunctor by the primary table
// animationControl, localTime, atEnd, ignoreStartTime: CRASHLOGGER_PDB(59818@2026.10.24)
// SavedClip, ClipVisit, ClipTimes, SavedControl, parent, name, BuildClipPath, saved, times, unk00, unk40, unk90, unkF4, VisitClip, SetTime, GetLocalTime, Advance, a_visit, a_clip, a_time, Unk_01, Unk_02, Unk_03, Unk_04, Unk_06: GUESS(low) STANDIN; path, saved time and control by use
// BSStaticStringT, Owner_c40b40, TaggedStr_c40b40, BSTHashMap, BSFixedString, NonNullFixedString, hkReferencedObject: from included headers, labelled there
#pragma once

#include "bshavok/FixedString_c40b40.h"
#include "bscore/BSStaticStringT_2fc9e0.h"
#include "bscore/BSTHashMap_bda0f0.h"
#include "bshavok/hkReferencedObject_aac9a0.h"

// BShkbUtils, NodeWeights: GUESS(low); final parameter after bshavok/hkbClipGenerator_c3f510.h
namespace BShkbUtils
{
    struct NodeWeights;
}

// Only the local time of the animation control base is needed.
struct SavedControl : hkReferencedObject
{
    float localTime;  // 10
};
static_assert(offsetof(SavedControl, localTime) == 0x10, "control time");

// noexcept: path cleanup begins at key construction, after the path builder returns.
void BuildClipPath(const Owner_c40b40*, const TaggedStr_c40b40&, BSStaticStringT<260>&) noexcept;  // callee at 0xc40b40

struct SavedClip
{
    // Current clip time after restoring playback.
    inline float GetLocalTime() const { return localTime; }

    void SetTime(float a_time);  // callee at 0xae9b40
    void Advance(float, float&, float&, int&, bool&);  // callee at 0xaea1b0

    unsigned char unk00[0x38];  // 00
    TaggedStr_c40b40 name;      // 38
    unsigned char unk40[0x48];  // 40
    SavedControl* animationControl;  // 88
    unsigned char unk90[0x60];  // 90
    float localTime;            // F0
    unsigned char unkF4[0x10];  // F4
    bool atEnd;                 // 104
    bool ignoreStartTime;       // 105
};
static_assert(offsetof(SavedClip, localTime) == 0xF0, "clip time");
static_assert(offsetof(SavedClip, atEnd) == 0x104, "clip flags");

struct ClipVisit
{
    unsigned char unk00[8];  // 00
    const Owner_c40b40* parent;  // 08
};

struct ClipTimes
{
    unsigned char unk00[8];  // 00
    const BSTHashMap<BSFixedString, float>* times;  // 08
};

// Unlike the const clip in the merged visitor declaration, this slot writes the clip.
// The slot-three visitor uses a different table. Here the parent qualifies the name,
// the lookup uses the earlier table and the visitor updates the clip in place.
struct ClipRestoreVisitor
{
    virtual ~ClipRestoreVisitor();
    virtual bool Unk_01();
    virtual bool Unk_02();
    virtual bool Unk_03();
    virtual bool Unk_04();
    virtual bool VisitClip(const ClipVisit& a_visit, float, SavedClip* a_clip, const BShkbUtils::NodeWeights*);
    virtual bool Unk_06();

    const ClipTimes* saved;  // 08
};
