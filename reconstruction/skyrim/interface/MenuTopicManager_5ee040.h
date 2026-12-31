// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; the record as in the merged MenuTopicManager_5f04b0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, Dialogue, topicText, responses, parentQuest, parentTopicInfo, currentResponse, neverSaid, unk10, unk11, unk12, unk13, unk14, unk48, unk4A, unk4C: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the manager's own members are left out
// parentTopic: GUESS(low); named as in the merged MenuTopicManager_5f04b0.h, as is unk38
// DialogueResponse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the type checks need is declared
// TESQuest, TESTopic, TESTopicInfo: EXE_RTTI STANDIN; only their base is declared
// LoadGame: GUESS(low); after the loading functions of other classes
// LoadForm5ee040, LookupFormByID, a_buffer, a_formID, formID: GUESS(low)
// BSString: from bscore/BSString_5bdd80.h, labelled there; BSSimpleList: from bscore/BSSimpleList_183090.h, labelled there
// BGSLoadGameBuffer: from skyrim_shared/saveload/BGSLoadGameBuffer_189950.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_183090.h"
#include "../../bscore/BSString_5bdd80.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_189950.h"

class DialogueResponse;

class TESForm
{
public:
    virtual ~TESForm();  // 00
};

class TESQuest : public TESForm
{
};

class TESTopic : public TESForm
{
};

class TESTopicInfo : public TESForm
{
};

TESForm* LookupFormByID(std::uint32_t a_formID);  // callee at 0x1e5860

// Reads the ID of a form and looks the form up; null when there is none or it is of another type.
template <class T>
inline T* LoadForm5ee040(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    a_buffer->ReadFormID(formID);
    return dynamic_cast<T*>(LookupFormByID(formID));
}

class MenuTopicManager
{
public:
    // One line the player can choose.
    struct Dialogue
    {
        // Reads back what the save keeps of the line; the responses are not among it.
        void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x5ee040

        BSString                             topicText;        // 00
        bool                                 unk10;            // 10
        bool                                 unk11;            // 11
        bool                                 unk12;            // 12
        std::uint8_t                         unk13;            // 13
        std::uint32_t                        unk14;            // 14
        BSSimpleList<DialogueResponse*>      responses;        // 18
        TESQuest*                            parentQuest;      // 28
        TESTopicInfo*                        parentTopicInfo;  // 30
        TESTopic*                            unk38;            // 38; parentTopic in CommonLibSSE-NG
        BSSimpleList<DialogueResponse*>*     currentResponse;  // 40
        bool                                 unk48;            // 48
        bool                                 neverSaid;        // 49
        std::uint16_t                        unk4A;            // 4A
        std::uint32_t                        unk4C;            // 4C
        TESTopic*                            parentTopic;      // 50
    };
    static_assert(sizeof(Dialogue) == 0x58, "Dialogue size");
};
