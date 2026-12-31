// Source exposure: mixed (the pinned image listing and its RTTI; through hkbSequencedData.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbEventSequencedData: EXE_RTTI STANDIN; the class of the table that its constructor stores; the bases as the type information records them
// hkbEventSequencedData::FinishLoadedObject: GUESS(low); named for what the body does
// hkbEvent, id, payload, sender: CRASHLOGGER_PDB(59818@2026.10.24); there id and payload are in a base class, and payload is a counted pointer, but the copies here do not count it
// hkbEventSequencedData::Update, Sample, event, time, a_other, samples, a_sender, a_context, a_time, a_queue, a_symbolIdMap, a_nextSample: GUESS(low)
#pragma once

#include <cstdint>

#include "hkbClipTriggerArray_add830.h"
#include "hkbSequencedData.h"

// An event with the node that sent it. guess: the original writes its copy constructor out, member by member; the payload is not counted.
struct hkbEvent
{
    hkbEvent() = default;
    hkbEvent(const hkbEvent& a_other) :
        id(a_other.id),
        payload(a_other.payload),
        sender(a_other.sender)
    {}

    std::int32_t     id;       // 00
    hkbEventPayload* payload;  // 08
    hkbNode*         sender;   // 10
};

class hkbEventSequencedData : public hkbSequencedData
{
public:
    hkbEventSequencedData(const hkbEventSequencedData& a_other);  // compared: 0xb1abc0
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbEventSequencedData(hkFinishLoadedObjectFlag a_flag) : hkbSequencedData(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Sends the events that are due at a_time.
    void Update(hkbNode* a_sender, const hkbContext& a_context, float a_time, hkbEventQueue& a_queue,
        const hkbSymbolIdMap* a_symbolIdMap, std::int32_t& a_nextSample) const override;  // 03

    // An event and the time to send it.
    struct Sample
    {
        hkbEvent event;  // 00
        float    time;   // 18
    };
    static_assert(sizeof(Sample) == 0x20, "the step between two samples");

    hkArray<Sample> samples;  // 10
};
