// Source exposure: mixed (the pinned image listing; community declarations; names in merged units of this repository; CrashLogger PDB names; the Fallout 4 sibling decompilation only as a resemblance the origin check reports, not opened).
// Code origin: original reconstruction from the pinned image listing; isolated partial type declarations; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, TESObjectREFR, TESForm, TESTopic, TESTopicInfo, DialogueItem, DialogueResponse, BGSSoundDescriptorForm, BGSSoundOutput, BSISoundOutputModel, AIProcess, SubtitleManager, NiAVObject, NiPoint3, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESForm::formID, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::Get3D1, TESObjectREFR::Get3D2, TESObjectREFR::CreateRefHandle, Actor::boolBits, Actor::currentProcess, Actor::voiceTimer, DialogueItem::responses, DialogueResponse::text, DialogueResponse::voice, DialogueResponse::voiceSound, TESTopicInfo::parentTopic, TESTopicInfo::data, BGSSoundOutput::data, BGSSoundOutput::Data, BSAudioManager, BSAudioManager::GetSingleton, BSAudioManager::BuildSoundDataFromFile, BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSResource, BSResource::ID, BGSDefaultObjectManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kSoundFileDone, kVoiceFileDone, kDoNotPadVoice, kAttenuatesWithDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bit numbers checked against the listing
// TESTopicInfo::kForceSubtitle, TESTopicInfo::kCustomSoundOutput: GUESS(low); the community spells these bits of the line's data flags so, in another type
// BSSoundHandle::Play, BSSoundHandle::SetPosition, BSSoundHandle::SetObjectToFollow, BSSoundHandle::GetDuration, BSSoundHandle::SetOutputModel: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDefaultObjectManager::GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the decorated name the task's symbol map has for this callee
// BSAudioManager::BuildSoundDataFromDescriptor, DialogueItem::currentResponse, DialogueItem::topic, DialogueItem::quest, DialogueItem::speaker, DialogueItem::extraData, TESForm::sourceFiles, TESForm::formFlags, BGSSoundOutput::Data::unk01, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo::Function3f2930, g_voiceFilePaddingSetting, g_subtitleManager21a05b0, kEmptyString: GUESS(low); names as in the merged units for these addresses
// Character::Function68ddc0, TESTopic::Function3ef230, DialogueItem::RewindCursor_5ec750, DialogueItem::GetCurrentResponse, DialogueItem::refCount, DialogueItem::topicInfo, ResponseNode, ResponseNode::item, ResponseNode::next: GUESS(low)
// TESObjectREFR::Function300c30, TESObjectREFR::Function300c60, TESTopicInfo::Function3f2bb0, AIProcess::SetVoiceHandle, SubtitleManager::Function983e80, Function6a1d70, FormatPathecdeb0, PathBuffer, PathBuffer::chars, PathBuffer::text, TopicInfoData, TopicInfoData::flags, TopicInfoData::resetHours: GUESS(low)
// IsSoundFileDone, IsVoiceFileDone, IsVoiceUnpadded, IsSubtitleForced, HasCustomSoundOutput, AttenuatesWithDistance, ObjectRefHandle::value, BSString, BSString::data, BSString::length, BSString::capacity, BSString::c_str, TESForm::unk18, position: GUESS(low)
// g_soundFolder1806250, kDialogueSoundFlags, kVoiceFileFlags, kVoiceFilePriority, kPathBufferSize, kOutputModel3D, kOutputModel2D, kMillisecondsToSeconds: GUESS(low)
// Slot<number>, unk<offset>, a_*: GUESS(low); undeclared virtual functions, unknown ranges and parameter names
// Setting, BSFixedString, BSFixedString::value: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports BSSoundHandle::BSSoundHandle as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSSoundHandle.cpp:13 (MIT) and to momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudio.cpp:38, momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00640000_o2.cpp:17720 and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402adf20.cpp:289 (CC0-1.0), and BSString::c_str as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bsmain/Setting_24ebc0.h"

// The empty text.
extern const char kEmptyString[];

class NiAVObject;
class TESObjectREFR;
class TESQuest;
class TESTopic;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0x0C, "a point is three floats");

// The handle of a reference; returned by value through the caller's slot.
struct ObjectRefHandle
{
    std::uint32_t value;  // 0
};

// The engine's base of every form; only the members this function reads are named.
class TESForm
{
public:
    virtual ~TESForm();     // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint64_t unk18;
};
static_assert(sizeof(TESForm) == 0x20, "a form header is 0x20 bytes");
static_assert(offsetof(TESForm, formID) == 0x14, "the form identifier");

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

// The interface the sound system reads an output model through.
class BSISoundOutputModel
{
public:
    virtual ~BSISoundOutputModel();  // 00
};

// A sound output model form.
class BGSSoundOutput : public TESForm, public BSISoundOutputModel
{
public:
    enum : std::uint8_t
    {
        kAttenuatesWithDistance = 1 << 0
    };

    struct Data
    {
        // 0
        std::uint8_t flags;
        // 1
        std::uint8_t unk01[0x7];
    };

    bool AttenuatesWithDistance() const { return (data.flags & kAttenuatesWithDistance) != 0; }

    // 28
    Data data;
};
static_assert(offsetof(BGSSoundOutput, data) == 0x28, "the output model data");

class BGSSoundDescriptorForm : public TESForm
{
};

namespace BSResource
{
    // A path reduced to its file, extension and folder numbers.
    struct ID
    {
        explicit ID(const char* a_path);  // callee at 0xed3e80

        // 0
        std::uint32_t file;
        // 4
        std::uint32_t ext;
        // 8
        std::uint32_t dir;
    };
    static_assert(sizeof(ID) == 0x0C, "a resource identifier is three numbers");
}

// Refers to a playing sound.
class BSSoundHandle
{
public:
    BSSoundHandle() : soundID(0xFFFFFFFFu), assumeSuccess(false), state(0) {}

    bool         SetPosition(float a_x, float a_y, float a_z);       // callee at 0xcc99c0
    void         SetObjectToFollow(NiAVObject* a_node);             // callee at 0xcc9bb0
    void         SetOutputModel(const BSISoundOutputModel* a_model);  // callee at 0xcc97e0; the code passes the model's interface part
    bool         Play();                                            // callee at 0xcc95d0
    std::int32_t GetDuration() const;                               // callee at 0xcc9990, in milliseconds

    // 0
    std::uint32_t soundID;
    // 4
    bool assumeSuccess;
    // 8
    std::uint32_t state;
};
static_assert(sizeof(BSSoundHandle) == 0x0C, "a sound handle is twelve bytes");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, std::uint32_t a_formID, std::uint32_t a_flags);  // callee at 0xccb0e0
    void BuildSoundDataFromFile(BSSoundHandle& a_handle, const BSResource::ID& a_file, std::uint32_t a_flags, std::uint32_t a_priority, const char* a_name);  // callee at 0xccb170
};

// A text with its length; reads as the empty text when it holds none.
class BSString
{
public:
    const char* c_str() const { return data ? data : kEmptyString; }

    // 0
    char* data;
    // 8
    std::uint16_t length;
    // A
    std::uint16_t capacity;
};
static_assert(sizeof(BSString) == 0x10, "a string is sixteen bytes");

// One spoken line of an answer.
class DialogueResponse
{
public:
    // 00
    BSString text;
    // 10
    std::uint32_t unk10;
    // 14
    std::uint32_t unk14;
    // 18
    BSFixedString voice;
    // 20
    void* unk20;
    // 28
    void* unk28;
    // 30
    BGSSoundDescriptorForm* voiceSound;
};
static_assert(offsetof(DialogueResponse, voice) == 0x18, "the voice file");
static_assert(offsetof(DialogueResponse, voiceSound) == 0x30, "the voice sound");

class TESTopicInfo : public TESForm
{
public:
    enum : std::uint16_t
    {
        kForceSubtitle = 1 << 9,
        kCustomSoundOutput = 1 << 13
    };

    struct TopicInfoData
    {
        // 0
        std::uint16_t flags;
        // 2
        std::uint16_t resetHours;
    };

    void            Function3f2bb0(std::uint32_t a_kind, const ObjectRefHandle& a_speaker, void* a_extra);  // callee at 0x3f2bb0
    BGSSoundOutput* Function3f2930() const;  // callee at 0x3f2930, the line's own output model

    bool IsSubtitleForced() const { return (data.flags >> 9) & 1; }
    bool HasCustomSoundOutput() const { return (data.flags >> 13) & 1; }

    // 20
    TESTopic* parentTopic;
    // 28
    std::uint8_t unk28[0x14];
    // 3C
    TopicInfoData data;
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "the line's data");

// One entry of the list of responses.
struct ResponseNode
{
    // 0
    DialogueResponse* item;
    // 8
    ResponseNode* next;
};

// What a speaker says for one topic: its responses and where it came from.
class DialogueItem
{
public:
    bool              RewindCursor_5ec750();      // callee at 0x5ec750: goes back to the first response
    DialogueResponse* GetCurrentResponse() const;  // callee at 0x5ec790

    // 00
    std::uint32_t refCount;
    // 08
    ResponseNode responses;
    // 18
    ResponseNode* currentResponse;
    // 20
    TESTopicInfo* topicInfo;
    // 28
    TESTopic* topic;
    // 30
    TESQuest* quest;
    // 38
    TESObjectREFR* speaker;
    // 40
    void* extraData;
};
static_assert(sizeof(DialogueItem) == 0x48, "a dialogue item is 0x48 bytes");
static_assert(offsetof(DialogueItem, topicInfo) == 0x20, "the item's line");

class TESTopic : public TESForm
{
public:
    DialogueItem* Function3ef230(TESObjectREFR* a_speaker, TESObjectREFR* a_target, TESTopicInfo* a_info, TESTopic* a_parent, void* a_list);  // callee at 0x3ef230
};

class AIProcess
{
public:
    void SetVoiceHandle(std::int32_t a_index, const BSSoundHandle& a_handle);  // callee at 0x6f6bd0
};

class SubtitleManager
{
public:
    void Function983e80(TESObjectREFR* a_speaker, const char* a_subtitle, bool a_force);  // callee at 0x983e80
};

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
    void            Function300c30(DialogueItem* a_item);  // callee at 0x300c30
    void            Function300c60(TESTopic* a_topic);  // callee at 0x300c60

    // 20; the other bases and the object reference
    std::uint8_t unk20[0x34];
    // 54
    NiPoint3 position;
    // 60
    std::uint8_t unk60[0x40];
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "the position");
static_assert(sizeof(TESObjectREFR) == 0xA0, "a reference is 0xA0 bytes");

class Actor : public TESObjectREFR
{
public:
    enum : std::uint32_t
    {
        kSoundFileDone = 1u << 7,
        kVoiceFileDone = 1u << 8,
        kDoNotPadVoice = 1u << 24
    };

    bool IsSoundFileDone() const { return (boolBits >> 7) & 1; }
    bool IsVoiceFileDone() const { return (boolBits >> 8) & 1; }
    bool IsVoiceUnpadded() const { return (boolBits >> 24) & 1; }

    // A0; the other bases of an actor
    std::uint8_t unkA0[0x48];
    // E8
    std::uint32_t boolBits;
    // EC
    std::uint8_t unkEC[0xC];
    // F8
    AIProcess* currentProcess;
    // 100
    std::uint8_t unk100[0x10];
    // 110
    float voiceTimer;
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "the actor's bits");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "the actor's process");
static_assert(offsetof(Actor, voiceTimer) == 0x110, "the voice timer");

class Character : public Actor
{
public:
    // Starts the topic's line: says its sound or voice file and shows its subtitle.
    void Function68ddc0(BSSoundHandle& a_voice, TESTopic* a_topic, TESObjectREFR* a_target, BGSSoundOutput* a_output, bool a_noSubtitle, bool a_unused, bool a_notifyWithoutVoice);  // compared: 0x68ddc0
};

// A character buffer and the text the path formatter returns into it.
struct PathBuffer
{
    // 000
    char chars[0x108];
    // 108
    const char* text;
};

constexpr std::uint32_t kPathBufferSize = 0x104;
constexpr std::uint32_t kDialogueSoundFlags = 0x11;
constexpr std::uint32_t kVoiceFileFlags = 0x10;
constexpr std::uint32_t kVoiceFilePriority = 0x80;
constexpr std::uint32_t kOutputModel3D = 0x93;
constexpr std::uint32_t kOutputModel2D = 0x94;
constexpr float         kMillisecondsToSeconds = 0.001f;

const char* FormatPathecdeb0(char* a_out, std::uint32_t a_size, const char* a_name, const char* a_prefix);  // callee at 0xecdeb0
void        Function6a1d70(std::uint32_t a_formID, bool a_set);  // callee at 0x6a1d70

extern const char       g_soundFolder1806250[];      // data at 0x1806250, the folder prefix of voice files
extern Setting          g_voiceFilePaddingSetting;   // data at 0x20a9f78
extern SubtitleManager* g_subtitleManager21a05b0;    // data at 0x21a05b0
