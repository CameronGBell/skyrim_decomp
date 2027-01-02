// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations, CrashLogger PDB names and the Fallout 4 sibling's member names through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x392580 BGSLocAlias::Load
// CI hash: 0x392580 ?Load@BGSLocAlias@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
#include "BGSLocAlias_392580.h"

// Reads the alias from a file that stands at its first part, up to the part that ends it.
// False without a file, and if the first part is another one, a part is not known or the end is missing.
bool BGSLocAlias::Load(TESFile* a_file)
{
    if (!a_file || a_file->GetCurrentSubRecordType() != kAliasStart || !a_file->SeekNextSubrecord()) {
        return false;
    }

    fillType = kConditions;
    std::int32_t subrecord = a_file->GetCurrentSubRecordType();
    while (subrecord != kAliasEnd) {
        switch (subrecord) {
        case kAliasName: {
            char name[kMaxNameSize];
            a_file->ReadData(name, sizeof(name));
            const BSFixedStringCI text(name);
            aliasName = text;
            break;
        }
        case kFlags:
            if (a_file->GetChunkSize() == sizeof(flags)) {
                a_file->ReadUInt32MaybeSwapped(&flags);
            } else {
                std::uint32_t oldFlags = 0;
                ReadNumber(a_file, oldFlags);
                flags = static_cast<std::uint16_t>(oldFlags);
            }
            break;
        case kSetsReserves:
            flags |= kReservesLocation;
            break;
        case kSetsOptional:
            flags |= kOptional;
            break;
        case kForcedForm: {
            std::uint32_t formID = 0;
            ReadNumber(a_file, formID);
            forcedLocation = AsPendingForm(formID);
            fillType = kForcedLocation;
            break;
        }
        case kFromAliasID:
            a_file->ReadUInt32MaybeSwapped(&forcedFromAlias);
            fillType = kFromAlias;
            break;
        case kAliasKeyword: {
            std::uint32_t formID = 0;
            ReadNumber(a_file, formID);
            forcedAliasFilter = AsPendingForm(formID);
            break;
        }
        case kEventType:
            a_file->ReadUInt32MaybeSwapped(&forcedFromEvent);
            fillType = kFromEvent;
            forcedFromEvent = BGSStoryEventManager::GetSingleton()->GetEventIndex_533200(forcedFromEvent);
            break;
        case kEventMember:
            a_file->ReadUInt32MaybeSwapped(&forcedEventData);
            if (forcedFromEvent != kNoAlias) {
                forcedEventData = BGSStoryEventManager::GetSingleton()->FindMember_533280(forcedFromEvent, forcedEventData);
            } else {
                forcedEventData = kNoAlias;
            }
            break;
        case kExternalQuest: {
            std::uint32_t formID = 0;
            ReadNumber(a_file, formID);
            externalQuest = AsPendingForm(formID);
            fillType = kFromExternalAlias;
            break;
        }
        case kExternalAliasID:
            a_file->ReadUInt32MaybeSwapped(&externalAlias);
            break;
        case kForceIntoAlias: {
            std::uint32_t target = kNoAlias;
            ReadNumber(a_file, target);
            if (target != kNoAlias) {
                RememberForceInto(this, target);
            }
            break;
        }
        case kCondition:
            conditions->LoadConditions(a_file);
            break;
        default:
            return false;
        }

        if (!a_file->SeekNextSubrecord()) {
            return false;
        }
        subrecord = a_file->GetCurrentSubRecordType();
    }

    if (fillType == kConditions && !conditions->head) {
        fillType = kForcedLocation;
    }
    return true;
}
