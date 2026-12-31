// Source exposure: mixed (community declarations through Obj79e930_79e930.h; permitted sibling game code through that header and the merged type-name accessors; the image's run-time type information; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the constructors follow Obj79e930_79e930 and Obj79d610_79d610 of pull requests 4634 and 4687; checked against the pinned image listing.
// Adapted bodies: TypeNames7a07d0::Write from TypeNames79e930::Write in Obj79e930_79e930.h, and the constructors from those of Obj79e930_79e930 and Obj79d610_79d610.
// Append, BSFixedString, BSPathingStreamSimpleBufferWrite, BSPathingStreamWrite, BSTSingletonExplicit, BSTSmallArray, ClassTypeLeaf11d34e0, ClassTypeLeaf121b970, ClassTypeLeaf1223840, ClassTypeLeaf1224a00, ClassTypeLeaf1230c40, ClassTypeLeaf1233270, ClassTypeLeaf7a56f0, ClassTypeLeaf7aad00: from skyrim/ai/movement/Obj79e930_79e930.h, labelled there
// Function7a15e0, Function7a1660, SetupBuffer79db30, SetupValue79e930, TypeEntry79db30, TypeEntryLists79db30, QClassType, QClassAgentType, Slot04, Slot0A, WriteText, interfaceEntries, agentEntries, Count, Write, a_stream, a_buffer, a_value, bytes, i, nameCount, push_back, size, typeNames: from skyrim/ai/movement/Obj79e930_79e930.h, labelled there
// Obj79caa0, Obj79cfc0, Obj79e1e0, Obj79eda0, Obj79f450, Obj7a07d0, Obj7a0e20: STANDIN GUESS(low); the image does not name these classes
// TypeNames7a07d0, typeNameBuffer, valueBuffer, secondValueBuffer, thirdValueBuffer, fourthValueBuffer: GUESS(low)
// ClassTypeLeaf7a78d0, ClassTypeLeaf11ca860, ClassTypeLeaf11cd050, ClassTypeLeaf121dc80, ClassTypeLeaf1221240, ClassTypeLeaf1222350, ClassTypeLeaf1227650, ClassTypeLeaf1227ff0, ClassTypeLeaf122af40, ClassTypeLeaf122b5e0, ClassTypeLeaf122bed0, ClassTypeLeaf122c550, ClassTypeLeaf122cac0, ClassTypeLeaf122cf50, ClassTypeLeaf122f680, ClassTypeLeaf12340c0: STANDIN GUESS(low); placeholder owners of the type-name accessors, named as in the merged units under unmapped/leaves; declared again because each of those headers declares a BSFixedString of its own
// MovementHandlerAgentSprintActionTrigger, MovementHandlerAgentStairsHelper, MovementPlannerAgentHorseControlsLoadScrapper, MovementPlannerAgentKeepOffsetLoadScrapper, MovementPlannerAgentWarp: STANDIN SIBLING(fo4-private@1b765c70, author-permission); only the type-name accessor is declared, again because the merged headers of these classes declare a BSFixedString of their own
// WriteFlagged7a07d0, a_flag, flagStream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj79e930_79e930.h"

// The accessors of the type names that the included header does not declare; the merged units compare them.
class ClassTypeLeaf7a78d0 { public: static const BSFixedString& QClassType(); };  // callee at 0x7a78d0
class ClassTypeLeaf11ca860 { public: static const BSFixedString& QClassType(); };  // callee at 0x11ca860
class ClassTypeLeaf11cd050 { public: static const BSFixedString& QClassType(); };  // callee at 0x11cd050
class ClassTypeLeaf121dc80 { public: static const BSFixedString& QClassType(); };  // callee at 0x121dc80
class ClassTypeLeaf1221240 { public: static const BSFixedString& QClassType(); };  // callee at 0x1221240
class ClassTypeLeaf1222350 { public: static const BSFixedString& QClassType(); };  // callee at 0x1222350
class ClassTypeLeaf1227650 { public: static const BSFixedString& QClassType(); };  // callee at 0x1227650
class ClassTypeLeaf1227ff0 { public: static const BSFixedString& QClassType(); };  // callee at 0x1227ff0
class ClassTypeLeaf122af40 { public: static const BSFixedString& QClassType(); };  // callee at 0x122af40
class ClassTypeLeaf122b5e0 { public: static const BSFixedString& QClassType(); };  // callee at 0x122b5e0
class ClassTypeLeaf122bed0 { public: static const BSFixedString& QClassType(); };  // callee at 0x122bed0
class ClassTypeLeaf122c550 { public: static const BSFixedString& QClassType(); };  // callee at 0x122c550
class ClassTypeLeaf122cac0 { public: static const BSFixedString& QClassType(); };  // callee at 0x122cac0
class ClassTypeLeaf122cf50 { public: static const BSFixedString& QClassType(); };  // callee at 0x122cf50
class ClassTypeLeaf122f680 { public: static const BSFixedString& QClassType(); };  // callee at 0x122f680
class ClassTypeLeaf12340c0 { public: static const BSFixedString& QClassType(); };  // callee at 0x12340c0
class MovementHandlerAgentSprintActionTrigger { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a5b20
class MovementHandlerAgentStairsHelper { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a6680
class MovementPlannerAgentHorseControlsLoadScrapper { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a7fa0
class MovementPlannerAgentKeepOffsetLoadScrapper { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a8690
class MovementPlannerAgentWarp { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a9340

// A list with room for Count type names that can be written into a set-up buffer; TypeNames79e930 is the same list with room for two.
template <std::size_t Count>
class TypeNames7a07d0 : public BSTSmallArray<BSFixedString, Count>
{
public:
    // Writes the number of names and then the names.
    void Write(BSPathingStreamWrite&& a_stream) const
    {
        const std::uint32_t nameCount = this->size;
        a_stream.Slot04(nameCount);
        for (std::uint32_t i = 0; i < nameCount; ++i) {
            a_stream.WriteText((*this)[i]);
        }
    }

    // Writes the list to the start of the buffer.
    void Write(SetupBuffer79db30& a_buffer) const
    {
        Write(BSPathingStreamSimpleBufferWrite(a_buffer.bytes, sizeof(a_buffer.bytes)));
    }
};

// Writes a number and then a flag.
inline void WriteFlagged7a07d0(BSPathingStreamWrite& a_stream, std::uint32_t a_value, bool a_flag)
{
    a_stream.Slot04(a_value);
    a_stream.Slot0A(a_flag);
}

// guess, from the types it lists: movement that passes speed and direction through, with an angle gain and flight path following.
class Obj79caa0 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj79caa0>
{
public:
    Obj79caa0();

    SetupBuffer79db30 typeNameBuffer;  // 520
};
static_assert(offsetof(Obj79caa0, typeNameBuffer) == 0x520, "Obj79caa0::typeNameBuffer offset");
static_assert(sizeof(Obj79caa0) == 0x620, "Obj79caa0 size");

// guess, from the types it lists: movement with a sprint trigger, box and actor avoidance, animation driven movement and a fail-safe warp.
class Obj79cfc0 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj79cfc0>
{
public:
    Obj79cfc0();

    SetupBuffer79db30 typeNameBuffer;  // 520
    SetupValue79e930  valueBuffer;  // 620
    SetupValue79e930  secondValueBuffer;  // 628
    SetupValue79e930  thirdValueBuffer;  // 630
};
static_assert(offsetof(Obj79cfc0, typeNameBuffer) == 0x520, "Obj79cfc0::typeNameBuffer offset");
static_assert(offsetof(Obj79cfc0, valueBuffer) == 0x620, "Obj79cfc0::valueBuffer offset");
static_assert(offsetof(Obj79cfc0, secondValueBuffer) == 0x628, "Obj79cfc0::secondValueBuffer offset");
static_assert(offsetof(Obj79cfc0, thirdValueBuffer) == 0x630, "Obj79cfc0::thirdValueBuffer offset");
static_assert(sizeof(Obj79cfc0) == 0x638, "Obj79cfc0 size");

// guess, from the types it lists: movement under direct planner control, with angle, strafing and translation controllers, sprinting and stairs.
class Obj79e1e0 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj79e1e0>
{
public:
    Obj79e1e0();

    SetupBuffer79db30 typeNameBuffer;  // 520
    SetupValue79e930  valueBuffer;  // 620
};
static_assert(offsetof(Obj79e1e0, typeNameBuffer) == 0x520, "Obj79e1e0::typeNameBuffer offset");
static_assert(offsetof(Obj79e1e0, valueBuffer) == 0x620, "Obj79e1e0::valueBuffer offset");
static_assert(sizeof(Obj79e1e0) == 0x628, "Obj79e1e0 size");

// guess, from the types it lists: movement with horse controls and player action triggers, angle and translation controllers and sprinting.
class Obj79eda0 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj79eda0>
{
public:
    Obj79eda0();

    SetupBuffer79db30 typeNameBuffer;  // 520
    SetupValue79e930  valueBuffer;  // 620
};
static_assert(offsetof(Obj79eda0, typeNameBuffer) == 0x520, "Obj79eda0::typeNameBuffer offset");
static_assert(offsetof(Obj79eda0, valueBuffer) == 0x620, "Obj79eda0::valueBuffer offset");
static_assert(sizeof(Obj79eda0) == 0x628, "Obj79eda0 size");

// guess, from the types it lists: movement along paths, with actor and box avoidance, a loaded area monitor, sprinting and a fail-safe warp.
class Obj79f450 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj79f450>
{
public:
    Obj79f450();

    SetupBuffer79db30 typeNameBuffer;  // 520
    SetupValue79e930  valueBuffer;  // 620
    SetupValue79e930  secondValueBuffer;  // 628
    SetupValue79e930  thirdValueBuffer;  // 630
    SetupValue79e930  fourthValueBuffer;  // 638
};
static_assert(offsetof(Obj79f450, typeNameBuffer) == 0x520, "Obj79f450::typeNameBuffer offset");
static_assert(offsetof(Obj79f450, valueBuffer) == 0x620, "Obj79f450::valueBuffer offset");
static_assert(offsetof(Obj79f450, secondValueBuffer) == 0x628, "Obj79f450::secondValueBuffer offset");
static_assert(offsetof(Obj79f450, thirdValueBuffer) == 0x630, "Obj79f450::thirdValueBuffer offset");
static_assert(offsetof(Obj79f450, fourthValueBuffer) == 0x638, "Obj79f450::fourthValueBuffer offset");
static_assert(sizeof(Obj79f450) == 0x640, "Obj79f450 size");

// guess, from the types it lists: movement along paths, with angle, strafing and translation controllers and a stairs helper.
class Obj7a07d0 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj7a07d0>
{
public:
    Obj7a07d0();

    SetupBuffer79db30 typeNameBuffer;  // 520
    SetupValue79e930  valueBuffer;  // 620
};
static_assert(offsetof(Obj7a07d0, typeNameBuffer) == 0x520, "Obj7a07d0::typeNameBuffer offset");
static_assert(offsetof(Obj7a07d0, valueBuffer) == 0x620, "Obj7a07d0::valueBuffer offset");
static_assert(sizeof(Obj7a07d0) == 0x628, "Obj7a07d0 size");

// guess, from the types it lists: movement that keeps an offset, with angle, strafing and translation controllers and a stairs helper.
class Obj7a0e20 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj7a0e20>
{
public:
    Obj7a0e20();

    SetupBuffer79db30 typeNameBuffer;  // 520
};
static_assert(offsetof(Obj7a0e20, typeNameBuffer) == 0x520, "Obj7a0e20::typeNameBuffer offset");
static_assert(sizeof(Obj7a0e20) == 0x620, "Obj7a0e20 size");
