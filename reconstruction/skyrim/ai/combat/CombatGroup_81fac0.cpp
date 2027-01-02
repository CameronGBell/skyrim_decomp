// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the public Fallout 4 sibling decompilation; the image's run-time type information, through included headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited in the .cpp; layouts, offsets, slots and the order of the writes from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x81fac0 CombatGroup::SaveGame
// CI hash: 0x81fac0 ?SaveGame@CombatGroup@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: CombatGroup::SaveGame, CombatSearchDoor::SaveGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_e_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_e_o2.cpp:434
// Repository bodies repeated here because the image inlines them: CombatTarget::SaveGame (unit 0x817a30), BGSSaveGameBuffer::SaveActorReference (unit 0x442be0), BGSSaveGameBuffer::SaveReference (unit 0x17ad80)
#include "CombatGroup_81fac0.h"

// Writes the form of the actor the handle names; a stale handle writes no form.
inline void BGSSaveGameBuffer::SaveActorReference(const ActorHandle& a_handle, std::uint32_t a_flags)
{
    ActorPointer18ff80 actor(a_handle);
    SaveForm(actor.get(), a_flags);
}

// The same for any reference; the image looks these handles up through the copy at 0x17ebe0.
inline void BGSSaveGameBuffer::SaveReference(const ObjectRefHandle& a_handle, std::uint32_t a_flags)
{
    RefrPointer17ebe0 reference(a_handle);
    SaveForm(reference.get(), a_flags);
}

// Writes what the group knows about one enemy. unk0C is not written.
inline void CombatTarget::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveActorReference(ActorHandle(targetHandle), 0);
    a_buffer->SaveValue(detectLevel);
    a_buffer->SaveValue(stealthPoints);
    a_buffer->SaveValue(attackerCount);
    a_buffer->SaveValue(flags);
    a_buffer->SaveActorReference(ActorHandle(attackedMember), 0);
    lastKnownLoc.SaveGame(a_buffer);
    unk28.SaveGame(a_buffer);
    unk40.SaveGame(a_buffer);
    searchLoc.SaveGame(a_buffer);
    unk70.SaveGame(a_buffer);
    SaveTimeOne_736f90(&unk8C.timeStamp, a_buffer);
    SaveTimeOne_736f90(&lastKnownTimeStamp.timeStamp, a_buffer);
    SaveTimeOne_736f90(&unk88.timeStamp, a_buffer);
    SaveTimeOne_736f90(&unk94.timeStamp, a_buffer);
    SaveTimeOne_736f90(&unk98.timeStamp, a_buffer);
    SaveTimeOne_736f90(&unk9C.timeStamp, a_buffer);
}

// Writes the group: its enemies, its members and its timers, the search if one is running, then the strength numbers
// and the music state.
void CombatGroup::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    // NOTE: original tests the pointer to each of the four arrays, although the arrays are members
    const std::uint32_t targetCount = GetTargets() ? targets.size : 0;
    a_buffer->SaveVariable(targetCount);
    for (std::uint32_t index = 0; index < targetCount; ++index) {
        GetTargets()->data[index].SaveGame(a_buffer);
    }
    const std::uint32_t memberCount = GetMembers() ? members.size : 0;
    a_buffer->SaveVariable(memberCount);
    for (std::uint32_t index = 0; index < memberCount; ++index) {
        GetMembers()->data[index].SaveGame(a_buffer);
    }
    allyKilledTimer.SaveGame(a_buffer);
    avoidThreathTimer.SaveGame(a_buffer);
    updateTimer.SaveGame(a_buffer);
    unkC0.SaveGame(a_buffer);
    for (std::uint32_t index = 0; index < kDetectionDialogueTimers; ++index) {
        detectionDialogueTimers[index].SaveGame(a_buffer);
    }
    a_buffer->SaveValue(searchState);
    if (searchState > 0) {
        a_buffer->SaveActorReference(ActorHandle(targetToSearchFor), 0);
        searchUpdateTimer.SaveGame(a_buffer);
        searchAreaUpdateTimer.SaveGame(a_buffer);
        SaveTimeOne_736f90(&searchStartedTimeStamp.timeStamp, a_buffer);
        searchTargetLoc.SaveGame(a_buffer);
        a_buffer->SaveValue(searchRadius);
        const std::uint32_t locationCount = GetSearchLocations() ? searchLocations.size : 0;
        a_buffer->SaveVariable(locationCount);
        for (std::uint32_t index = 0; index < locationCount; ++index) {
            GetSearchLocations()->data[index].SaveGame(a_buffer);
        }
        const std::uint32_t doorCount = GetSearchDoors() ? searchDoors.size : 0;
        a_buffer->SaveVariable(doorCount);
        for (std::uint32_t index = 0; index < doorCount; ++index) {
            GetSearchDoors()->data[index].SaveGame(a_buffer);
        }
        const bool hasGridMap = gridMap != nullptr;
        a_buffer->SaveValue(hasGridMap);
        if (hasGridMap) {
            PathingStreamSaveGame stream(a_buffer);
            gridMap->SaveGame(stream);
        }
    }
    unk50.SaveGame(a_buffer);
    a_buffer->SaveValue(unkC8);
    a_buffer->SaveValue(unkCC);
    a_buffer->SaveValue(unkD0);
    a_buffer->SaveValue(unkD4);
    musicThreatRatioTimer.SaveGame(a_buffer);
    a_buffer->SaveValue(musicState);
}
