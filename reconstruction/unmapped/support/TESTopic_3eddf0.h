// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESTopic, InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// TestTopicBit, TopicForm, TopicInfoVTable, TopicInfo, SetTopicInitFlag, BuildTopicData, SetTopicInfoIndex, GetTopicFile, AddTopicCompileIndex, LookupTopicForm, RegisterTopicQuest: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestTopicBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

struct TopicForm
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};

static_assert(offsetof(TopicForm, formType1A) == 0x1A, "layout");

class TESTopic;
struct TopicInfo;

struct TopicInfoVTable
{
    std::uint8_t unk00[0x98];
    void (*init98)(TopicInfo*);
};

static_assert(offsetof(TopicInfoVTable, init98) == 0x98, "layout");

struct TopicInfo
{
    const TopicInfoVTable* vtable00;
    std::uint8_t unk08[0x18];
    TESTopic* parentTopic20;
};

static_assert(offsetof(TopicInfo, parentTopic20) == 0x20, "layout");

void SetTopicInitFlag(TESTopic* a_topic, bool a_flag);
void BuildTopicData(TESTopic* a_topic);
void SetTopicInfoIndex(TopicInfo* a_info, std::uint16_t a_index);
void* GetTopicFile(TESTopic* a_topic, std::int32_t a_index);
void AddTopicCompileIndex(std::uint32_t* a_formID, void* a_file);
TopicForm* LookupTopicForm(std::uint32_t a_formID);
void RegisterTopicQuest(TopicForm* a_quest, TESTopic* a_topic);

class TESTopic
{
public:
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
    std::uint8_t unk14[0x24];
    TopicForm* branch38;
    TopicForm* quest40;
    TopicInfo** infos48;
    std::uint32_t infoCount50;

    void InitItemImpl();
};

static_assert(offsetof(TESTopic, flags10) == 0x10, "layout");
static_assert(offsetof(TESTopic, branch38) == 0x38, "layout");
static_assert(offsetof(TESTopic, quest40) == 0x40, "layout");
static_assert(offsetof(TESTopic, infos48) == 0x48, "layout");
static_assert(offsetof(TESTopic, infoCount50) == 0x50, "layout");
