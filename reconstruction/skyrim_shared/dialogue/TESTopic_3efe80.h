// Source exposure: mixed (the pinned image listing; community declarations; the Fallout 4 sibling; CrashLogger PDB names; run-time type information; merged headers, labelled there).
// Code origin: drafted from the pinned image listing and the shared draft of this function; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_a_f4.cpp:511 (the name InitSDM only; nothing was adapted from the body; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_c_f4_mbstarray.cpp:43 resembles BSFixedString::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESTopic, BSFixedString, Setting, Setting::Data, Setting::data, Setting::name, Data::b, Data::f, Data::i, Data::s, Data::u, SettingCollection, SettingCollectionMap, GameSettingCollection, InsertSetting, a_setting, a_string, c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESTopic, Setting and the collections are partial views
// TESTopic::InitSDM: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CrashLogger calls the function AllocateTopicSubtypeTexts and gives it no class
// GameSettingCollection::GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// SettingT: EXE_RTTI
// DialogueSubtypeInfo, eType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/quest/TESQuest_3daa10.h, which names fewer fields
// DialogueTypeInfo, DialogueTypeInfo::name, DialogueSubtypeInfo::name, textSetting, settingName, InitSDM::i, g_dialogueTypeTable209cdd0, g_dialogueSubtypeTable209ce50, g_topicSubtypeTextFormat18631f0, kDialogueSubtypeCount, kTopicMemoryContext, kSettingsMemoryContext: GUESS(low)
// Collection, a_name, a_value, a_size, context, text, subtype, unk*: GUESS(low)
// TESFullName: EXE_RTTI STANDIN
// InitializeDataComponent, ClearDataComponent, CopyComponent, GetFullNameLength, GetFullName, fullName, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext, MemoryManager, BSString, BaseFormComponent, TESForm: through bscore/AutoMemContext.h, bscore/BSString_60b4f0.h and skyrim_shared/forms/TESForm.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSString_60b4f0.h"
#include "../forms/TESForm.h"

extern const char g_topicSubtypeTextFormat18631f0[];  // rva: 0x18631f0

// A pooled string that can live in a block of its own on the engine's heap.
class BSFixedString
{
public:
    BSFixedString(const char* a_string);  // callee at 0xeb0f90
    ~BSFixedString();                     // callee at 0xeb1100

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // The characters, which the pool keeps.
    const char* c_str() const { return _data; }

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// One named setting of the game.
class Setting
{
public:
    union Data
    {
        bool          b;
        float         f;
        std::int32_t  i;
        const char*   s;
        std::uint32_t u;
    };

    // Makes a text setting; neither text is copied.
    Setting(const char* a_name, const char* a_value) : name(a_name) { data.s = a_value; }

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

template <class T>
class SettingCollection
{
public:
    virtual ~SettingCollection();                  // 00
    virtual void InsertSetting(T* a_setting) = 0;  // 01
};

template <class T>
class SettingCollectionMap : public SettingCollection<T>
{
public:
    void InsertSetting(T* a_setting) override;  // 01
};

// The settings that the game's plugins can change.
class GameSettingCollection : public SettingCollectionMap<Setting>
{
public:
    static GameSettingCollection* GetSingleton();  // callee at 0x1499e0
};

// A setting that enters itself in its collection when it is made.
template <class Collection>
class SettingT : public Setting
{
public:
    static constexpr std::uint32_t kSettingsMemoryContext = 0x66;

    SettingT(const char* a_name, const char* a_value) : Setting(a_name, a_value)
    {
        AutoMemContext context(kSettingsMemoryContext);
        Collection::GetSingleton()->InsertSetting(this);
    }

    ~SettingT() override;  // 00
};

// What the game knows about one type of dialogue.
struct DialogueTypeInfo
{
    const char*   name;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(DialogueTypeInfo) == 0x10, "DialogueTypeInfo size");

// What the game knows about one subtype of dialogue.
struct DialogueSubtypeInfo
{
    const char*    name;         // 00
    std::int32_t   eType;        // 08
    std::uint32_t  unk0C;        // 0C
    std::uint64_t  unk10;        // 10
    Setting*       textSetting;  // 18
    BSFixedString* settingName;  // 20
};
static_assert(sizeof(DialogueSubtypeInfo) == 0x28, "DialogueSubtypeInfo size");

constexpr std::uint32_t kDialogueSubtypeCount = 103;

extern DialogueTypeInfo    g_dialogueTypeTable209cdd0[];                          // rva: 0x209cdd0
extern DialogueSubtypeInfo g_dialogueSubtypeTable209ce50[kDialogueSubtypeCount];  // rva: 0x209ce50

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05

    BSFixedString fullName;  // 08
};

// A dialogue topic. Partial view: only this static function.
class TESTopic : public TESForm, public TESFullName
{
public:
    static constexpr std::uint32_t kTopicMemoryContext = 0x65;

    static void InitSDM();  // compared: 0x3efe80
};
