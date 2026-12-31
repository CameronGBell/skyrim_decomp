// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the scratch array is included from bscore/BSTArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSActionData: EXE_RTTI
// ActionInput, ActionOutput, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit skyrim_shared/actors/BGSActionData_78db90.h, whose destructor is declared only
// UtilsClipData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the element that the merged unit unmapped/support/FreeFunction_547760.h destroys
// ActionWithClips55ec90, ClipArray55ec90, action, clips, flags, unk00, unk08, unk14, unk2C, unk5C: GUESS(low)
// BSScrapArrayAllocator, BSTArrayBase: from the included header, labelled there
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSFixedString.h"

class TESIdleForm;

static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class ActionInput
{
public:
    virtual ~ActionInput();  // callee at 0x1f3900

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

class ActionOutput
{
public:
    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    TESIdleForm*  sequence;         // 18
    TESIdleForm*  animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    ~BGSActionData() override {}

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

struct UtilsClipData
{
    ~UtilsClipData();  // callee at 0x547760

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(UtilsClipData) == 0x20, "UtilsClipData size");

// A scratch array of clips.
class ClipArray55ec90 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ClipArray55ec90()
    {
        if (data) {
            const std::uint32_t count = size;
            UtilsClipData*      item = static_cast<UtilsClipData*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~UtilsClipData();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(ClipArray55ec90) == 0x20, "ClipArray55ec90 size");

// An action together with clips.
struct ActionWithClips55ec90
{
    ~ActionWithClips55ec90();  // compared: 0x55ec90

    BGSActionData   action;  // 00
    ClipArray55ec90 clips;   // 60
};
static_assert(offsetof(ActionWithClips55ec90, clips) == 0x60, "ActionWithClips55ec90::clips offset");
