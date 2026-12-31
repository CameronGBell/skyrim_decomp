// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the merged unmapped/support/MovementControllerAI_1215690.h with its sibling names and guesses).
// Code origin: original reconstruction from the pinned image listing; the arrays and pointers come from the merged unmapped/support/MovementControllerAI_1215690.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerAI_1215420: STANDIN GUESS(low); the class MovementControllerAI_1215690 of the included header with the three lookups added
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared here
// FindArbiterByType, FindArbiterByName, FindAgentByType, HasTypeArbiter1216070, HasNameArbiter1216030, HasTypeAgent12160b0: GUESS(low); CrashLogger names the callee at 0x1216030 FindArbiterByNameFunctor, the other two compare another text of the object
// ArrayRef1215420, Object, Array, Pointer, GetSize, array, kNotFound, FindFirst, AssignPointer, Matches, a_array, a_text, a_found, a_pointer, a_type, a_name, a_arbiter, a_agent, a_object, a_index, old, index, count, i, found: GUESS(low)
// IMovementArbiter_1215690, IMovementAgent_1215690, ArbiterPointer_1215690, AgentPointer_1215690, BSTSmallArray_1215690, BSTSmallArraySecond_1215690: from unmapped/support/MovementControllerAI_1215690.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_7_o2.cpp:213 resembles AssignPointer (found after drafting; that file was not opened while drafting; nothing was adapted from it)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../unmapped/support/MovementControllerAI_1215690.h"

class BSFixedString;

// Whether an object answers with the text; without an object the answer is no.
bool HasTypeArbiter1216070(IMovementArbiter_1215690* a_arbiter, const BSFixedString& a_type);  // callee at 0x1216070, merged as Obj1216070::Function1216070
bool HasNameArbiter1216030(IMovementArbiter_1215690* a_arbiter, const BSFixedString& a_name);  // callee at 0x1216030, merged as MovementArbiter::Function1216030
bool HasTypeAgent12160b0(IMovementAgent_1215690* a_agent, const BSFixedString& a_type);        // callee at 0x12160b0, merged as Obj12160b0::Function12160b0

// Makes a counted pointer refer to another object: takes the new reference, then drops the old one.
template <class Pointer, class Object>
inline void AssignPointer(Pointer& a_pointer, Object* a_object)
{
    Object* const old = a_pointer.pObject;
    if (a_object != old) {
        if (a_object) {
            // other threads count references in the same word
            _InterlockedIncrement(&a_object->uiRefCount);
        }
        a_pointer.pObject = a_object;
        // other threads count references in the same word
        if (old && _InterlockedDecrement(&old->uiRefCount) == 0) {
            delete old;
        }
    }
}

// Reads an array of active pointers that belongs to somebody else. guess: that such an object exists; it is inferred from how the
// three lookups reach the array, and no name for it is known.
template <class Array>
class ArrayRef1215420
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;  // no index

    explicit ArrayRef1215420(Array& a_array) : array(a_array) {}

    std::uint32_t GetSize() const { return array.size; }

    // The object at the index, without its flag bit.
    auto operator[](std::uint32_t a_index) const { return array[a_index].GetPointer(); }

    // Puts the first object that Matches accepts into the pointer and says whether there is one.
    template <class Object, bool (*Matches)(Object*, const BSFixedString&), class Pointer>
    bool FindFirst(const BSFixedString& a_text, Pointer& a_found) const
    {
        std::uint32_t       index = kNotFound;
        const std::uint32_t count = GetSize();
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if (Matches((*this)[i], a_text)) {
                index = i;
            }
        }
        const bool found = index != kNotFound;
        if (found) {
            AssignPointer(a_found, (*this)[index]);
        }
        return found;
    }

private:
    Array& array;  // 00
};

// MovementControllerAI keeps the arbiters and the agents that steer and move an actor.
class MovementControllerAI_1215420 : public MovementControllerAI_1215690
{
public:
    // These three put the first arbiter or agent that has the text into the pointer. When there is none they return false and leave the
    // pointer alone.
    bool FindArbiterByType(const BSFixedString& a_type, ArbiterPointer_1215690& a_arbiter);  // compared: 0x1215420
    bool FindArbiterByName(const BSFixedString& a_name, ArbiterPointer_1215690& a_arbiter);  // compared: 0x12154f0
    bool FindAgentByType(const BSFixedString& a_type, AgentPointer_1215690& a_agent);        // compared: 0x12155c0
};
static_assert(offsetof(MovementControllerAI_1215420, spArbitersA) == 0x10, "MovementControllerAI_1215420::spArbitersA offset");
static_assert(offsetof(MovementControllerAI_1215420, spAgentsA) == 0x30, "MovementControllerAI_1215420::spAgentsA offset");
