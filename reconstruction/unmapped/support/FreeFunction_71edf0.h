// Source exposure: mixed (community declarations; CrashLogger PDB names; F4 sibling body the origin check flagged as similar, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Entry246fe0: from FreeFunction_246fe0.h, labelled there
// Actor, BSSoundHandle, BSString, BSTSmartPointer, DialogueResponse, EmotionType, HighProcessData, TESIdleForm, TESTopic: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DialogueItem: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData::soundDelay, HighProcessData::greetTopic, HighProcessData::unk368, HighProcessData::unk3C0, HighProcessData::unk450, HighProcessData::unk451, Actor::boolBits, Actor::kUseEmotion, Actor::kVoiceFileDone, Actor::kForceGreetingPlayer, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSTSmartPointer::_ptr, BSTSmartPointer::a_rhs, DialogueResponse::text, DialogueResponse::voice, DialogueResponse::speakerIdle, DialogueResponse::useEmotion, a_target, a_emotionType, a_emotionValue, a_topic, a_item: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DialogueItem::refCount, DialogueItem::topic, DialogueItem::NextResponse, DialogueItem::RunResult: CRASHLOGGER_PDB(59818@2026.10.24)
// Function71edf0, LipTask_71edf0, TOPIC_INFO_RESULT_SCRIPT, TOPIC_INFO_RESULT_SCRIPT_BEGIN, TOPIC_INFO_RESULT_SCRIPT_END, DialogueResponse::emotionType, DialogueResponse::emotionValue, DialogueResponse::listenerIdle, SpeakSound, Function300c30, Function300c60, kStateMask, GetLength, IsUsable, IsWaiting, GetLipAnimPtr, GetLipAnim, IsWaitingForLipFile, IsForcedToGreetPlayer, soundHandle, lipTask, unk00, unk04, unk08, unk10, unk28, unk30, unk000, unk308, unk454, data, length, lipAnim, a_processData, a_response, a_actor, a_topicInfoData, a_background, a_voice, a_handle, a_textLength, a_speakerIdle, a_listenerIdle, a_unk0A, a_unk0B, a_unk0D, a_unk0E, a_script, a_force, loadState, task: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "FreeFunction_246fe0.h"

class Actor;
class TESIdleForm;
class TESTopic;

// Which result script of a topic info to run.
enum TOPIC_INFO_RESULT_SCRIPT : std::int32_t
{
    TOPIC_INFO_RESULT_SCRIPT_BEGIN = 0,
    TOPIC_INFO_RESULT_SCRIPT_END = 1
};

// Emotion category passed to SpeakSound.
enum class EmotionType : std::uint32_t
{
};

// Reference-counted smart pointer for DialogueItem.
template <class T>
class BSTSmartPointer
{
public:
    // R33: inline copy constructor acquiring an intrusive reference; no standalone target symbol.
    inline BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            // Atomic reference-count increment on the shared DialogueItem.
            _InterlockedIncrement(&_ptr->refCount);
        }
    }

    // R33: inline destructor releasing an intrusive reference; unwind funclet binds to 0x6bab20.
    inline ~BSTSmartPointer()
    {
        if (_ptr) {
            // Atomic reference-count decrement on the shared DialogueItem.
            if (_InterlockedExchangeAdd(&_ptr->refCount, -1) == 1) {
                delete _ptr;
            }
        }
    }

    // R33: inline raw pointer accessor; no standalone target symbol.
    inline T* get() const { return _ptr; }

    // R33: inline member access operator; no standalone target symbol.
    inline T* operator->() const { return _ptr; }

    // R33: inline boolean conversion; no standalone target symbol.
    inline explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// A dialogue line item with an intrusive reference count.
class DialogueItem
{
public:
    ~DialogueItem();                                                      // callee: 0x5ec640
    void RunResult(TOPIC_INFO_RESULT_SCRIPT a_script, bool a_force);      // callee: 0x5ec7b0
    bool NextResponse();                                                  // callee: 0x5ec770

    // volatile: atomic reference count modified with interlocked intrinsics.
    volatile long refCount;    // 00
    std::uint8_t  unk04[0x24]; // 04
    TESTopic*     topic;       // 28
    std::uint8_t  unk30[0x18]; // 30
};
static_assert(sizeof(DialogueItem) == 0x48, "DialogueItem size");
static_assert(offsetof(DialogueItem, topic) == 0x28, "DialogueItem::topic offset");

// Sound playback handle embedded in HighProcessData.
struct BSSoundHandle
{
    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0x0C, "BSSoundHandle size");

// String with cached 16-bit length (0xFFFF sentinel falls back to strlen).
struct BSString
{
    // R33: inline length accessor falling back to strlen when length is 0xFFFF; no standalone target symbol.
    inline std::uint32_t GetLength() const
    {
        return length == 0xFFFFu ? static_cast<std::uint32_t>(std::strlen(data)) : length;
    }

    char*         data;    // 00
    std::uint16_t length;  // 08
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// One spoken response line.
struct DialogueResponse
{
    BSString      text;          // 00
    EmotionType   emotionType;   // 10
    std::uint32_t emotionValue;  // 14
    BSFixedString voice;         // 18
    TESIdleForm*  speakerIdle;   // 20
    TESIdleForm*  listenerIdle;  // 28
    void*         unk30;         // 30
    bool          useEmotion;    // 38
};
static_assert(offsetof(DialogueResponse, voice) == 0x18, "DialogueResponse::voice offset");
static_assert(offsetof(DialogueResponse, useEmotion) == 0x38, "DialogueResponse::useEmotion offset");

// Queued lip-animation task entry whose state word is updated asynchronously.
class LipTask_71edf0 : public Entry246fe0
{
public:
    static constexpr std::uint32_t kStateMask = 0x70000000u;

    // R33: inline state predicate for completed lip-animation entries; no standalone target symbol.
    inline bool IsUsable() const
    {
        const std::uint32_t loadState = static_cast<std::uint32_t>(state) & kStateMask;
        return loadState == 0x30000000u || loadState == 0x40000000u;
    }

    // R33: inline state predicate for queued or loading lip-animation entries; no standalone target symbol.
    inline bool IsWaiting() const
    {
        const std::uint32_t loadState = static_cast<std::uint32_t>(state) & kStateMask;
        return loadState == 0x10000000u || loadState == 0x20000000u;
    }

    std::uint8_t unk10[0x18];  // 10
    void*        lipAnim;      // 28
};
static_assert(offsetof(LipTask_71edf0, lipAnim) == 0x28, "LipTask_71edf0::lipAnim offset");

// Speaking actor view with dialogue bitflags and speech helpers.
class Actor
{
public:
    static constexpr std::uint32_t kVoiceFileDone = 1u << 8;
    static constexpr std::uint32_t kForceGreetingPlayer = 1u << 12;
    static constexpr std::uint32_t kUseEmotion = 1u << 29;

    float SpeakSound(
        const char*    a_voice,
        BSSoundHandle& a_handle,
        EmotionType    a_emotionType,
        std::uint32_t  a_emotionValue,
        std::uint32_t  a_textLength,
        TESIdleForm*   a_speakerIdle,
        TESIdleForm*   a_listenerIdle,
        Actor*         a_target,
        bool           a_unk0A,
        void*          a_unk0B,
        bool           a_background,
        bool           a_unk0D,
        bool           a_unk0E);  // callee: 0x68d490

    void Function300c30(DialogueItem* a_item);  // callee: 0x300c30
    void Function300c60(TESTopic* a_topic);     // callee: 0x300c60

    // R33: inline bitflag test for forced player greeting; no standalone target symbol.
    inline bool IsForcedToGreetPlayer() const { return (boolBits >> 12) & 1u; }

    std::uint8_t  unk00[0xE8];  // 00
    std::uint32_t boolBits;     // E8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

// High-process dialogue state owned by an active actor's AIProcess.
struct HighProcessData
{
    // R33: inline raw lip-animation pointer accessor; no standalone target symbol.
    inline void* GetLipAnimPtr() const
    {
        const LipTask_71edf0* const task = lipTask;
        return task ? task->lipAnim : nullptr;
    }

    // R33: inline lip-animation getter matching GetLipAnim_Util; no standalone target symbol.
    inline void* GetLipAnim() const
    {
        const LipTask_71edf0* const task = lipTask;
        if (task && task->IsUsable()) {
            return GetLipAnimPtr();
        }
        return nullptr;
    }

    // R33: inline check for a pending lip-animation load; no standalone target symbol.
    inline bool IsWaitingForLipFile() const
    {
        const LipTask_71edf0* const task = lipTask;
        return task && task->IsWaiting();
    }

    std::uint8_t                  unk000[0x2F8];  // 000
    float                         soundDelay;     // 2F8
    BSSoundHandle                 soundHandle;    // 2FC
    std::uint8_t                  unk308[0x58];   // 308
    BSTSmartPointer<DialogueItem> greetTopic;     // 360
    std::uint8_t                  unk368[0x50];   // 368
    // volatile: resource handle entry pointer shared with background lip-file loading (cf. EntryDBBase_20bd20.h TryExchange).
    LipTask_71edf0* volatile      lipTask;        // 3B8
    std::uint8_t                  unk3C0[0x90];   // 3C0
    bool                          unk450;         // 450
    std::uint8_t                  unk451[0x3];    // 451
    bool                          unk454;         // 454
};
static_assert(offsetof(HighProcessData, soundDelay) == 0x2F8, "HighProcessData::soundDelay offset");
static_assert(offsetof(HighProcessData, soundHandle) == 0x2FC, "HighProcessData::soundHandle offset");
static_assert(offsetof(HighProcessData, greetTopic) == 0x360, "HighProcessData::greetTopic offset");
static_assert(offsetof(HighProcessData, lipTask) == 0x3B8, "HighProcessData::lipTask offset");
static_assert(offsetof(HighProcessData, unk450) == 0x450, "HighProcessData::unk450 offset");
static_assert(offsetof(HighProcessData, unk454) == 0x454, "HighProcessData::unk454 offset");

// Speaks a dialogue response for an actor, updates emotion and voice flags, and advances greeting state once lip data is ready.
void Function71edf0(
    HighProcessData*  a_processData,
    DialogueResponse* a_response,
    Actor*            a_actor,
    Actor*            a_target,
    void*             a_topicInfoData,
    bool              a_background);  // compared: 0x71edf0
