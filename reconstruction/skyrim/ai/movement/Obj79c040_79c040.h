// Source exposure: mixed (community declarations; the image's run-time type information; permitted sibling game code through the merged type-name accessors; the pinned image listing; through skyrim/ai/movement/Obj79d610_79d610.h).
// Code origin: from the pinned image listing; the class follows Obj79d610_79d610.h, whose lists, entries, set-up data and writers it uses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj79c040: STANDIN GUESS(low); a made-up name, the image does not name this class
// TypeNames79c040: STANDIN GUESS(low); the list of Obj79d610_79d610.h with room for seven names
// typeNameBuffer, buffer620, buffer628, stream628, buffer630, buffer638, Write, a_stream, a_buffer, nameCount, i: GUESS(low)
// ClassTypeLeaf1221240, ClassTypeLeaf122af40, ClassTypeLeaf122cac0, ClassTypeLeaf122cf50, ClassTypeLeaf11cd050, ClassTypeLeaf121c660, ClassTypeLeaf121dc80, ClassTypeLeaf122d670, ClassTypeLeaf122f680, ClassTypeLeaf11ca860, ClassTypeLeaf1227650, MovementHandlerAgentStairsHelper, MovementHandlerAgentSprintActionTrigger, MovementPlannerAgentWarp: STANDIN GUESS(low); placeholder owners of the type-name accessors, only the accessor is declared
// QClassType, QClassAgentType: SIBLING(fo4-private@1b765c70, author-permission); named as in the merged units of these accessors
// size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of the array in the included header
// the other names: from the included header, labelled there
// interfaceEntries, agentEntries, BSFixedString, Append, BSPathingStreamSimpleBufferWrite, BSPathingStreamWrite, BSTSingletonExplicit, ClassTypeLeaf11d34e0, ClassTypeLeaf121b970, ClassTypeLeaf1223840, ClassTypeLeaf1224a00, ClassTypeLeaf1230c40, SetupBuffer79db30, SetupValue79e930, BSTSmallArray, Slot04, Slot0A, TypeEntry79db30, TypeEntryLists79db30, WriteText, bytes, push_back: from skyrim/ai/movement/Obj79d610_79d610.h, labelled there
// typeNames: GUESS(low)
#pragma once

#include "Obj79d610_79d610.h"

#include <cstddef>

class ClassTypeLeaf1221240 { public: static const BSFixedString& QClassType(); };  // callee at 0x1221240
class ClassTypeLeaf122af40 { public: static const BSFixedString& QClassType(); };  // callee at 0x122af40
class ClassTypeLeaf122cac0 { public: static const BSFixedString& QClassType(); };  // callee at 0x122cac0
class ClassTypeLeaf122cf50 { public: static const BSFixedString& QClassType(); };  // callee at 0x122cf50
class ClassTypeLeaf11cd050 { public: static const BSFixedString& QClassType(); };  // callee at 0x11cd050
class ClassTypeLeaf121c660 { public: static const BSFixedString& QClassType(); };  // callee at 0x121c660
class ClassTypeLeaf121dc80 { public: static const BSFixedString& QClassType(); };  // callee at 0x121dc80
class ClassTypeLeaf122d670 { public: static const BSFixedString& QClassType(); };  // callee at 0x122d670
class ClassTypeLeaf122f680 { public: static const BSFixedString& QClassType(); };  // callee at 0x122f680
class ClassTypeLeaf11ca860 { public: static const BSFixedString& QClassType(); };  // callee at 0x11ca860
class ClassTypeLeaf1227650 { public: static const BSFixedString& QClassType(); };  // callee at 0x1227650
class MovementHandlerAgentStairsHelper { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a6680
class MovementHandlerAgentSprintActionTrigger { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a5b20
class MovementPlannerAgentWarp { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a9340

// A list of up to seven type names that is written into a set-up buffer.
class TypeNames79c040 : public BSTSmallArray<BSFixedString, 7>
{
public:
    // Writes the number of names and then the names.
    void Write(BSPathingStreamWrite&& a_stream) const
    {
        const std::uint32_t nameCount = size;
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

// Seven movement type names, the set-up data of four agents, and the lists of interfaces and agents that go with them.
class Obj79c040 : public TypeEntryLists79db30, public BSTSingletonExplicit<Obj79c040>
{
public:
    Obj79c040();

    SetupBuffer79db30   typeNameBuffer;  // 520
    SetupValue79e930    buffer620;       // 620
    SetupValue79e930    buffer628;       // 628
    SetupValue79e930    buffer630;       // 630
    SetupValue79e930    buffer638;       // 638
};
static_assert(offsetof(Obj79c040, typeNameBuffer) == 0x520, "Obj79c040::typeNameBuffer offset");
static_assert(sizeof(Obj79c040) == 0x640, "Obj79c040 size");
