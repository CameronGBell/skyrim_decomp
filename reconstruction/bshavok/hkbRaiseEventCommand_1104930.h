// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbRaiseEventCommand, hkbSetWordVariableCommand: EXE_RTTI STANDIN; only what these functions need is declared
// hkbCommandQueue, Add, hkbWorldCommands, RaiseEvent, SetWord, SetQuad, SetGlobalQuad, unk00, queue, character, isGlobal, eventId, quad, variable, word, type: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkbCommandQueue
{
public:
    void Add(const hkReferencedObject& a_command);  // callee at 0x1123fe0
};
class hkbWorldCommands
{
public:
    void RaiseEvent(const std::int32_t& a_eventId);
    void SetWord(void* a_character, std::int32_t a_variable, const std::int32_t& a_value, std::uint8_t a_type);
    void SetQuad(void* a_character, std::int32_t a_variable, const __m128& a_value, std::uint8_t a_type);
    void SetGlobalQuad(std::int32_t a_variable, const __m128& a_value, std::uint8_t a_type);
    std::uint8_t    unk00[0x10];  // 00
    hkbCommandQueue queue;        // 10
};
class hkbRaiseEventCommand : public hkReferencedObject
{
public:
    // Sets every part.
    hkbRaiseEventCommand(void* a_character, bool a_isGlobal, std::int32_t a_eventId)
    {
        character = a_character;
        eventId = a_eventId;
        isGlobal = a_isGlobal;
    }
    // Nothing of its own to give back.
    ~hkbRaiseEventCommand() override {}
    void*        character;  // 10
    bool         isGlobal;   // 18
    std::int32_t eventId;    // 1C
};
class hkbSetWordVariableCommand : public hkReferencedObject
{
public:
    // The parts are set by the caller.
    hkbSetWordVariableCommand() {}
    // Nothing of its own to give back.
    ~hkbSetWordVariableCommand() override {}
    __m128       quad;       // 10
    void*        character;  // 20
    std::int32_t variable;   // 28
    std::int32_t word;       // 2C
    std::uint8_t type;       // 30
    bool         isGlobal;   // 31
};
