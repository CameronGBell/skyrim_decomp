// Code origin: original declarations with the labelled community layouts and member names.
// Source exposure: mixed (binary-analysis of the pinned image, community headers, FNV sibling, Fallout 4 sibling).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/testopicinfo.cpp:286
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/testopicinfo.cpp:294
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_a_f4.cpp:308 (TOPIC_INFO_RESULT_SCRIPT, TOPIC_INFO_RESULT_SCRIPT_BEGIN, TOPIC_INFO_RESULT_SCRIPT_END, declarations; names only; CC0-1.0)
// TOPIC_INFO_RESULT_SCRIPT, TOPIC_INFO_RESULT_SCRIPT_BEGIN, TOPIC_INFO_RESULT_SCRIPT_END: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESTopicInfo, TESTopicInfo::LoadGame, ::Revert, ::parentTopic, ::dataInfo, ::infoIndex, ::saidOnce, ::favorLevel, ::data, ::fileOffset, TOPIC_INFO_DATA, TOPIC_INFO_DATA::flags, ::timeUntilReset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo::objConditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; a pointer-sized block here, NG declares TESCondition
// TOPIC_INFO_DATA::IsRefusal, TOPIC_INFO_DATA::kInfoRefusalBit: GUESS(low); bit 4 is kInfoRefusal in the library's flags
// TESTopicInfo::Function3f2630, TESTopicInfo::Function3f2bb0: GUESS(low); address names, signatures from the operations
// TESTopicInfo::DeleteFromTopic: CRASHLOGGER_PDB(59818@2026.10.24)
// BSString, BSStringT, DynamicMemoryManagementPol: forward declarations; defined in bscore/BSStringT_630bb0.h and bscore/BSStringT_10d660.h, labelled there
// TESObjectREFR, BSPointerHandle: forward declarations; from skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/forms/TESForm.h, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

class TESTopic;
class TESTopicInfo;
class TESObjectREFR;
class MenuTopicManager;

extern MenuTopicManager* g_menuTopicManager31df408;  // data at 0x31df408
extern const char g_sharedResponsePrefix[];           // data at 0x1863c10

template <class T>
class BSPointerHandle;

template <class T, int N, template <class, int> class Pol>
class BSStringT;
template <class T, int N>
class DynamicMemoryManagementPol;
using BSString = BSStringT<char, -1, DynamicMemoryManagementPol>;

// Which of a topic line's result scripts to run.
enum TOPIC_INFO_RESULT_SCRIPT
{
    TOPIC_INFO_RESULT_SCRIPT_BEGIN = 0,
    TOPIC_INFO_RESULT_SCRIPT_END = 1
};

// The flags and the reset time of a topic line.
struct TOPIC_INFO_DATA
{
    static constexpr std::uint32_t kInfoRefusalBit = 4;

    // Whether the line turns the speaker down.
    bool IsRefusal() const { return ((flags >> kInfoRefusalBit) & 1) != 0; }

    std::uint16_t flags;           // 3C
    std::uint16_t timeUntilReset;  // 3E
};
static_assert(sizeof(TOPIC_INFO_DATA) == 0x4, "TOPIC_INFO_DATA size");

class TESTopicInfo : public TESForm {
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F
    void Revert(BGSLoadFormBuffer* a_buf) override;    // 12

    void Function3f2620(std::uint16_t a_index);
    void DeleteFromTopic(TESTopic* a_topic);
    void Function3f2630(BSString* a_text, bool a_stopAfterFirst);
    void Function3f2bb0(TOPIC_INFO_RESULT_SCRIPT a_script, const BSPointerHandle<TESObjectREFR>& a_handle, bool a_force);

    TESTopic*       parentTopic;    // 20
    TESTopicInfo*   dataInfo;       // 28
    void*           objConditions;  // 30
    std::uint16_t   infoIndex;      // 38
    bool            saidOnce;       // 3A
    std::uint8_t    favorLevel;     // 3B
    TOPIC_INFO_DATA data;           // 3C
    std::uint32_t   fileOffset;     // 40
};
static_assert(sizeof(TESTopicInfo) == 0x48, "layout");

void RemoveTopicInfo(TESTopic* a_topic, TESTopicInfo* a_info);
