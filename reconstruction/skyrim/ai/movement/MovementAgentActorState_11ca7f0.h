// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementAgentActorState: EXE_RTTI
// MovementAgentActorState::Slot00 to MovementAgentActorState::Slot06, MovementAgentActorState::Function11ca7f0, MovementAgentActorState::unk08, MovementAgentActorState::mode58, MovementAgentActorState::unk5C, MovementAgentActorState::value70, a_source: GUESS(low); the fields are named by offset
// MovementSource_11ca7f0, MovementSource_11ca7f0::Slot00 to MovementSource_11ca7f0::Slot09, MovementSource_11ca7f0::GetValue, MovementSource_11ca7f0::GetFlag, a_value, a_flag: GUESS(low) STANDIN; the argument's interface, by the two slots used
#pragma once

#include <cstddef>
#include <cstdint>

class MovementSource_11ca7f0
{
public:
    virtual void Slot00();                         // 00
    virtual void Slot01();                         // 01
    virtual void Slot02();                         // 02
    virtual void Slot03();                         // 03
    virtual void GetValue(std::uint32_t& a_value);  // 04
    virtual void Slot05();                         // 05
    virtual void Slot06();                         // 06
    virtual void Slot07();                         // 07
    virtual void Slot08();                         // 08
    virtual void Slot09();                         // 09
    virtual void GetFlag(bool& a_flag);            // 0A
};

class MovementAgentActorState
{
public:
    virtual void Slot00();                                           // 00
    virtual void Slot01();                                           // 01
    virtual void Slot02();                                           // 02
    virtual void Slot03();                                           // 03
    virtual void Slot04();                                           // 04
    virtual void Slot05();                                           // 05
    virtual void Slot06();                                           // 06
    virtual void Function11ca7f0(MovementSource_11ca7f0* a_source);  // 07; compared: 0x11ca7f0

    std::uint8_t  unk08[0x50];  // 08
    std::uint32_t mode58;       // 58
    std::uint8_t  unk5C[0x14];  // 5C
    std::uint32_t value70;      // 70
};
static_assert(offsetof(MovementAgentActorState, mode58) == 0x58, "MovementAgentActorState::mode58 offset");
static_assert(offsetof(MovementAgentActorState, value70) == 0x70, "MovementAgentActorState::value70 offset");
