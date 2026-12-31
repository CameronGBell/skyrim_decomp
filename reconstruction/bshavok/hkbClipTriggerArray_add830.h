// Source exposure: mixed (for three resemblances only, not opened: the public Fallout 4 sibling decompilation; the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418af720.cpp:29 resembles hkbEventProperty::hkbEventProperty (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418aa040.cpp:43 resembles hkbEventProperty::operator= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141de0000_2_o2.cpp:1669 resembles hkbEventProperty::~hkbEventProperty (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbClipTriggerArray: EXE_RTTI STANDIN; the class of the table that its constructor stores
// hkbClipTriggerArray::FinishLoadedObject: GUESS(low); named for what the body does
// triggers, hkClipTrigger, localTime, event, relativeToEndOfClip, acyclic, isAnnotation, hkbEventProperty, id, payload: CRASHLOGGER_PDB(59818@2026.10.24)
// a_other, a_localTime, a_event, a_relativeToEndOfClip, a_acyclic, a_isAnnotation: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkbEventPayload_add3a0.h"
#include "hkbNode.h"
#include "hkRefPtr.h"

// An event and what it carries.
struct hkbEventProperty
{
    // Holds a reference of its own on the payload.
    hkbEventProperty(const hkbEventProperty& a_other) : id(a_other.id), payload{ nullptr } { payload.Share(a_other.payload._ptr); }
    // No event.
    hkbEventProperty() : id(-1), payload{ nullptr } {}
    // Takes over the number and shares the payload.
    hkbEventProperty& operator=(const hkbEventProperty& a_other)
    {
        id = a_other.id;
        payload.Share(a_other.payload._ptr);
        return *this;
    }
    ~hkbEventProperty()
    {
        if (payload._ptr) {
            payload._ptr->RemoveReference();
        }
        payload._ptr = nullptr;
    }

    std::int32_t               id;       // 00
    hkRefPtr<hkbEventPayload> payload;  // 08
};

// An event that a clip sends at a time of its own.
struct hkClipTrigger
{
    // A trigger at the start of the clip that sends no event.
    hkClipTrigger() : localTime(0.0f), relativeToEndOfClip(false), acyclic(false), isAnnotation(false) {}
    // forced inline: guess: the library wants the copy of a small array element without a call, as in the merged bshavok/hkArrayResize.h
    __forceinline hkClipTrigger& operator=(const hkClipTrigger& a_other)
    {
        localTime = a_other.localTime;
        event = a_other.event;
        relativeToEndOfClip = a_other.relativeToEndOfClip;
        acyclic = a_other.acyclic;
        isAnnotation = a_other.isAnnotation;
        return *this;
    }

    hkClipTrigger(float a_localTime, const hkbEventProperty& a_event, bool a_relativeToEndOfClip, bool a_acyclic, bool a_isAnnotation) :
        localTime(a_localTime),
        event(a_event),
        relativeToEndOfClip(a_relativeToEndOfClip),
        acyclic(a_acyclic),
        isAnnotation(a_isAnnotation)
    {}

    float            localTime;            // 00
    hkbEventProperty event;                // 08
    bool             relativeToEndOfClip;  // 18
    bool             acyclic;              // 19
    bool             isAnnotation;         // 1A
};
static_assert(sizeof(hkClipTrigger) == 0x20, "hkClipTrigger size");

class hkbClipTriggerArray : public hkReferencedObject
{
public:
    // No triggers.
    hkbClipTriggerArray() : triggers(nullptr) {}
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbClipTriggerArray(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    hkArray<hkClipTrigger> triggers;  // 10
};
static_assert(sizeof(hkbClipTriggerArray) == 0x20, "hkbClipTriggerArray size");
