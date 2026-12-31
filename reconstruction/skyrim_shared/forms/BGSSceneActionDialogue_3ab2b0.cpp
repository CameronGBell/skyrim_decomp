// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ab2b0 BGSSceneActionDialogue::LoadSceneAction
// CI hash: 0x3ab2b0 ?LoadSceneAction@BGSSceneActionDialogue@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
// BGSSceneActionDialogue::LoadSceneAction: CRASHLOGGER_PDB(59818@2026.10.24)
// kANAM, kDATA, kDEMO, kDEVA, kDMAX, kDMIN, kHTID, loaded, done, formID, actor, emotion: GUESS(low)
#include "BGSSceneActionDialogue_3ab2b0.h"

constexpr std::int32_t kANAM = 0x4D414E41;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDEMO = 0x4F4D4544;  // four letters, first one lowest
constexpr std::int32_t kDEVA = 0x41564544;  // four letters, first one lowest
constexpr std::int32_t kDMAX = 0x58414D44;  // four letters, first one lowest
constexpr std::int32_t kDMIN = 0x4E494D44;  // four letters, first one lowest
constexpr std::int32_t kHTID = 0x44495448;  // four letters, first one lowest

// Reads what a dialogue action adds to the common part: topic, loop times, head tracking and emotion.
bool BGSSceneActionDialogue::LoadSceneAction(TESFile* a_mod)
{
    bool loaded = BGSSceneAction::LoadSceneAction(a_mod);
    bool done = false;
    while (!done && loaded) {
        // NOTE: a quirk of the original. Nothing checks whether there is a next subrecord, so the end mark must be there.
        a_mod->SeekNextSubrecord();
        switch (a_mod->GetCurrentSubRecordType()) {
        case kDATA:
        {
            std::uint32_t formID = 0;
            loaded = a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(topic, formID);
            break;
        }
        case kHTID:
        {
            // NOTE: a quirk of the original. The value is stored even when the read failed and left it unset.
            std::int32_t actor;
            loaded = a_mod->ReadData(&actor, sizeof(actor));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(actor);
            }
            headtrackActorID = actor;
            break;
        }
        case kDMAX:
            a_mod->ReadData(&loopingMax, sizeof(loopingMax));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(loopingMax);
            }
            break;
        case kDMIN:
            a_mod->ReadData(&loopingMin, sizeof(loopingMin));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(loopingMin);
            }
            break;
        case kDEMO:
        {
            std::uint32_t emotion = 0;
            a_mod->ReadData(&emotion, sizeof(emotion));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(emotion);
            }
            emotionType = emotion;
            break;
        }
        case kDEVA:
            a_mod->ReadData(&emotionValue, sizeof(emotionValue));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(emotionValue);
            }
            break;
        case kANAM:
            done = true;
            break;
        }
    }
    return loaded;
}
