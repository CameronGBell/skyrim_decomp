// Source exposure: mixed (community declarations; CrashLogger PDB names in the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraInfoGeneralTopic: EXE_RTTI
// ExtraInfoGeneralTopic::ExtraInfoGeneralTopic, ExtraInfoGeneralTopic::~ExtraInfoGeneralTopic, ExtraInfoGeneralTopic::data: GUESS(low)
// GeneralTopicData1817b0, GeneralTopicData1817b0::GeneralTopicData1817b0, GeneralTopicData1817b0::text to ::unk50: GUESS(low) STANDIN; the record behind the extra data, with the members of the merged header unmapped/support/SpokenLine_5ed6b0.h, which has this constructor
// BSExtraData, MemoryManager: from ExtraDataList_1693e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// A text with what belongs to it.
class GeneralTopicData1817b0
{
public:
    // The record comes from the same heap as the extra data that owns it.
    static void* operator new(std::size_t a_size) { return BSExtraData::operator new(a_size); }

    GeneralTopicData1817b0();  // callee at 0x5ed6b0

    char*         text;         // 00
    std::uint16_t length;       // 08
    std::uint16_t capacity;     // 0A
    std::uint32_t unk0C;        // 0C
    std::uint8_t  unk10;        // 10
    bool          unk11;        // 11
    bool          unk12;        // 12
    void*         firstEntry;   // 18
    void*         moreEntries;  // 20
    void*         unk28;        // 28
    void*         unk30;        // 30
    std::uint64_t unk38;        // 38
    void*         unk40;        // 40
    std::uint16_t unk48;        // 48
    bool          unk4A;        // 4A
    void*         unk50;        // 50
};
static_assert(sizeof(GeneralTopicData1817b0) == 0x58, "GeneralTopicData1817b0 size");

class ExtraInfoGeneralTopic : public BSExtraData
{
public:
    ExtraInfoGeneralTopic();  // compared: 0x1817b0
    ~ExtraInfoGeneralTopic() override;

    GeneralTopicData1817b0* data;  // 10
};
static_assert(offsetof(ExtraInfoGeneralTopic, data) == 0x10, "ExtraInfoGeneralTopic::data offset");
static_assert(sizeof(ExtraInfoGeneralTopic) == 0x18, "ExtraInfoGeneralTopic size");
