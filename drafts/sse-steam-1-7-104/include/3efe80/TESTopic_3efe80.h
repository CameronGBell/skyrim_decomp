// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the Fallout 4 sibling, named by the origin check only; the included shared header, labelled there).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports BSString::~BSString as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140336eb0.cpp:16, BSString::c_str to src/f4staging/f4blk_1404e0000_5_o2.cpp:661, BSFixedString::operator new to src/f4staging/f4blk_1407d0000_c_f4_mbstarray.cpp:43 and BSFixedString::operator delete to src/f4staging/f4blk_1407d0000_d_o2.cpp:27 there (CC0-1.0), and BSFixedString::c_str to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:123 (MIT); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140336eb0.cpp:16 resembles BSString::~BSString (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_c_f4_mbstarray.cpp:43 resembles BSFixedString::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_d_o2.cpp:27 resembles BSFixedString::operator delete (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESTopic, BSFixedString, Setting, GameSettingCollection, SettingCollection, InsertSetting, a_setting, a_string, c_str, data, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3efe80: GUESS(low); the CrashLogger PDB names the function AllocateTopicSubtypeTexts and gives it no class
// AllocateTopicSubtypeTexts: CRASHLOGGER_PDB(59818@2026.10.24); named in the comment above only
// BSString, SettingT, size, maxSize, Function127190, CreateGameSettingCollection, TopicSubtypeInfo, TopicTypeInfo, g_topicTypes, g_topicSubtypes, g_topicSubtypeTextFormat, g_emptyString, kTopicMemoryContext, kSettingsMemoryContext, kTopicSubtypeCount, type, text, setting, settingName, subtype, a_fmt, a_name, a_value, a_size, a_ptr, unk*: GUESS(low)
// AutoMemContext, MemoryManager: from bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there
// 0x3efe80 TESTopic::Function3efe80
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/MemoryManager.h"

extern const char g_emptyString[];             // data at 0x1b58020
extern const char g_topicSubtypeTextFormat[];  // data at 0x18631f0

class BSString
{
public:
    BSString() : data(nullptr), size(0), maxSize(0) {}

    ~BSString()
    {
        if (data) {
            MemoryManager::Instance().Deallocate(data, false);
            data = nullptr;
        }
    }

    std::int32_t Function127190(const char* a_fmt, ...);  // callee at 0x127190

    const char* c_str() const { return data ? data : g_emptyString; }

    char*         data;     // 00
    std::uint16_t size;     // 08
    std::uint16_t maxSize;  // 0A
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_string);  // callee at 0xeb0f90

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

    // The text; the string table keeps it.
    const char* c_str() const
    {
        return data;
    }

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class Setting
{
public:
    Setting(const char* a_name, const char* a_value) : name(a_name) { value = a_value; }

    virtual ~Setting();  // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

    const char* value;  // 08
    const char* name;   // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

template <class T>
class SettingCollection
{
public:
    virtual ~SettingCollection();                  // 00
    virtual void InsertSetting(T* a_setting) = 0;  // 01
};

class GameSettingCollection : public SettingCollection<Setting>
{
};

GameSettingCollection* CreateGameSettingCollection();  // callee at 0x1499e0

constexpr std::uint32_t kSettingsMemoryContext = 0x66;

template <class Collection>
class SettingT : public Setting
{
public:
    // Makes the setting and hands it to the collection.
    SettingT(const char* a_name, const char* a_value) : Setting(a_name, a_value)
    {
        AutoMemContext context(kSettingsMemoryContext);
        CreateGameSettingCollection()->InsertSetting(this);
    }

    ~SettingT() override;
};

struct TopicTypeInfo
{
    const char*   name;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TopicTypeInfo) == 0x10, "TopicTypeInfo size");

struct TopicSubtypeInfo
{
    const char*    name;     // 00
    std::int32_t   type;     // 08
    std::uint32_t  unk0C;    // 0C
    std::uint64_t  unk10;    // 10
    Setting*       setting;  // 18
    BSFixedString* text;     // 20
};
static_assert(sizeof(TopicSubtypeInfo) == 0x28, "TopicSubtypeInfo size");

constexpr std::size_t kTopicSubtypeCount = 0x67;

extern TopicTypeInfo    g_topicTypes[];                       // data at 0x209cdd0
extern TopicSubtypeInfo g_topicSubtypes[kTopicSubtypeCount];  // data at 0x209ce50

class TESTopic
{
public:
    static constexpr std::uint32_t kTopicMemoryContext = 0x65;

    // Makes the game setting that holds the text of each topic subtype. compared: 0x3efe80
    static void Function3efe80();
};
