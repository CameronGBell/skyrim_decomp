// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included headers skyrim/interface/Console_909ad0.h, bscore/BSString_60b4f0.h, skyrim_shared/actors/PlayerCharacter_73f670.h, skyrim_shared/extradata/ExtraTimeLeft_181690.h, skyrim_shared/forms/TESKey_90aeb0.h, skyrim_shared/pathfinding/PathingDoor_4e1950.h and skyrim_shared/refs/REFR_LOCK.h, labelled there: community declarations, CrashLogger PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Console, TESObjectREFR, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSString, Format, c_str, g_emptyText1b58020, Function7253c0, Function75b130, GetOccupiedFurniture, PlayerCharacter, angle, key, ExtraTimeLeft, GetTime, DoorTeleportData, flags, GetLockDifficultyRank, REFR_LOCK, kLocked: from skyrim/interface/Console_909ad0.h, bscore/BSString_60b4f0.h, skyrim_shared/actors/PlayerCharacter_73f670.h, skyrim_shared/extradata/ExtraTimeLeft_181690.h, skyrim_shared/pathfinding/PathingDoor_4e1950.h, skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/refs/REFR_LOCK.h, labelled there
// 0x90aeb0 Console::Function90aeb0
// CI hash: 0x90aeb0 ?Function90aeb0@Console@@QEAAXAEBV?$NiPointer@VTESObjectREFR@@@@@Z
#include "Console_90aeb0.h"

#include <string.h>

#include "bscore/BSString_60b4f0.h"
#include "skyrim_shared/actors/PlayerCharacter_73f670.h"
#include "skyrim_shared/extradata/ExtraTimeLeft_181690.h"
#include "skyrim_shared/forms/TESKey_90aeb0.h"
#include "skyrim_shared/pathfinding/PathingDoor_4e1950.h"
#include "skyrim_shared/refs/REFR_LOCK.h"

// Keeps the reference a handle names for as long as it lives.
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

constexpr float kRadiansToDegrees = 57.295776F;
// How far below the top of the texts the first line about a reference stands.
constexpr std::int32_t kFirstLineOffset = 30;

// The word for how hard the lock of a reference is.
inline const char* GetLockLevelName(const REFR_LOCK* a_lock, TESObjectREFR* a_reference)
{
    return g_lockLevelNames[GetLockDifficultyRank(a_lock, a_reference)]->data.s;
}

// Draws one line of the page and goes on to the next. The object that draws is made when it is asked for first.
inline void DrawLine(const BSString& a_text, float a_x, std::int32_t& a_line, std::int32_t a_lineHeight)
{
    DebugText::GetSingleton(true)->Draw(a_text.c_str(), a_x, static_cast<float>(a_line));
    a_line += a_lineHeight;
}

// Writes for developers what is known of the reference that was picked in the console: who uses it, who owns it, how many it
// stands for, its time left, its lock and where its door leads. The lines the last call left below are drawn over with nothing.
void Console::Function90aeb0(const NiPointer<TESObjectREFR>& a_reference)
{
    const std::int32_t lineHeight = static_cast<std::int32_t>(DebugText::GetLineHeight());
    const std::int32_t top = g_debugTextTop;
    std::int32_t       line = top + kFirstLineOffset;
    const float        x = static_cast<float>(g_screenWidth) * 0.5F;
    DebugText::GetSingleton(true)->Clear();

    if (a_reference) {
        BSString text;
        // literal: OBSERVED; empty string
        DebugText::GetSingleton(true)->Draw("", x, static_cast<float>(top));
        if (g_showReferenceText) {
            Actor* const sitter = a_reference->AsActor();
            if (sitter && sitter->currentProcess) {
                const ObjectRefHandlePtr furniture(sitter->currentProcess->GetOccupiedFurniture());
                if (furniture) {
                    text.Format(g_currentFurnitureFormat, furniture->GetFormEditorID(), furniture->GetFormID());
                }
                // NOTE: original draws this line also when the furniture is not found, then without a text.
                DrawLine(text, x, line, lineHeight);
            }
            if (a_reference->GetOwner()) {
                TESForm* const owner = a_reference->GetOwner();
                text.Format(g_ownerFormat, owner->GetFormEditorID(), owner->GetFormID());
                DrawLine(text, x, line, lineHeight);
                if (owner->formType == FormType::Faction) {
                    if (PlayerCharacter::GetSingleton()->Function75b130(owner, a_reference->GetBaseObject()->GetGoldValue())) {
                        text.Format(g_friendOfFactionFormat, owner->GetFormEditorID(), owner->GetFormID());
                        DrawLine(text, x, line, lineHeight);
                    }
                }
            }
            if (a_reference->extraList.GetCount() != 1) {
                text.Format(g_countFormat, a_reference->extraList.GetCount());
                DrawLine(text, x, line, lineHeight);
            }
            const ExtraTimeLeft* const timeLeft = static_cast<const ExtraTimeLeft*>(a_reference->extraList.FindByType(ExtraDataType::kTimeLeft));
            if (timeLeft) {
                text.Format(g_timeLeftFormat, timeLeft->GetTime());
                DrawLine(text, x, line, lineHeight);
            }
            if (a_reference->AsActor()) {
                Actor* const actor = static_cast<Actor*>(a_reference.get());
                if (actor->GetSitSleepState() != 0) {
                    if (!actor->currentProcess->GetOccupiedFurniture().handle) {
                        // BUG: original puts this text together and does not draw it.
                        text.Format(g_unknownFurnitureFormat, actor->currentProcess->Function7253c0());
                    } else {
                        const ObjectRefHandlePtr furniture(actor->currentProcess->GetOccupiedFurniture());
                        if (furniture) {
                            const std::uint32_t formID = furniture->GetFormID();
                            const std::int32_t  index = actor->currentProcess->Function7253c0();
                            text.Format(g_furnitureFormat, furniture->GetFormEditorID(), formID, index);
                            DrawLine(text, x, line, lineHeight);
                        }
                    }
                }
            }
            if (a_reference->IsFurniture()) {
                text.Format(g_orientationFormat, static_cast<std::int32_t>(a_reference->data.angle.z * kRadiansToDegrees));
                DrawLine(text, x, line, lineHeight);
            }
            if (a_reference->GetLock()) {
                const REFR_LOCK* const lock = a_reference->GetLock();
                const bool             locked = (lock->flags & REFR_LOCK::kLocked) != 0;
                text.Format(g_lockFormat, GetLockLevelName(lock, a_reference.get()), locked ? g_lockedText : g_unlockedText);
                DrawLine(text, x, line, lineHeight);
                if (lock->key) {
                    text.Format(g_keyFormat, lock->key->GetFullName());
                    DrawLine(text, x, line, lineHeight);
                }
            }
            if (a_reference->GetTeleportData()) {
                const DoorTeleportData* const teleport = a_reference->GetTeleportData();
                const TESObjectCELL* const    cell = Function1918a0(teleport->linkedDoor);
                const ObjectRefHandle         linkedDoor = teleport->linkedDoor;
                const ObjectRefHandlePtr      door(linkedDoor);
                const char* cellName = g_unknownText;
                const char* doorName = g_unknownText;
                if (cell && cell->GetFullName()) {
                    cellName = cell->GetFullName();
                } else if (door && door->extraList.GetPersistentCell()) {
                    cellName = g_persistentText;
                }
                if (door && door->GetReferenceName()) {
                    doorName = door->GetReferenceName();
                }
                text.Format(g_teleportFormat, cellName, doorName);
                DrawLine(text, x, line, lineHeight);
            }
            if (const std::uint32_t actionFlags = a_reference->GetAction()) {
                char buffer[0x100];
                strcpy_s(buffer, g_actionFlagsText);
                if (actionFlags & 1) {
                    strcat_s(buffer, g_useDefaultText);
                }
                if (actionFlags & 2) {
                    strcat_s(buffer, g_activateText);
                }
                if (actionFlags & 4) {
                    strcat_s(buffer, g_openText);
                }
                if (actionFlags & 8) {
                    strcat_s(buffer, g_openByDefaultText);
                }
                // NOTE: original passes the finished text as the format.
                text.Format(buffer);
                DrawLine(text, x, line, lineHeight);
            }
        }
    } else {
        // literal: OBSERVED; empty string
        DebugText::GetSingleton(true)->Draw("", x, static_cast<float>(g_debugTextTop));
    }

    const std::int32_t end = line;
    for (; line < g_debugTextEnd; line += lineHeight) {
        DebugText::GetSingleton(true)->Draw(g_emptyText1b58020, x, static_cast<float>(line));
    }
    g_debugTextEnd = end;
}
