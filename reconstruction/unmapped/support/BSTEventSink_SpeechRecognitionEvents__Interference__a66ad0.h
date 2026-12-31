// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTEventSink_SpeechRecognitionEvents__Interference_::Handle_1409B8AD0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSink_SpeechRecognitionEvents__Interference_, Event_a66ad0, Function98e710_a66ad0, unk00, a_event: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// Dispatches a speech recognition interference code to the global handler.
void Function98e710_a66ad0(std::uint32_t a_code);  // external: 0x98e710

// Event payload carrying the speech recognition interference type identifier.
struct Event_a66ad0
{
    std::int32_t unk00;  // 00
};
static_assert(offsetof(Event_a66ad0, unk00) == 0x0, "Event_a66ad0::unk00 offset");

// Event sink handling speech recognition interference notifications.
class BSTEventSink_SpeechRecognitionEvents__Interference_
{
public:
    // Maps incoming interference event types and forwards them to the handler.
    std::uint32_t Handle_1409B8AD0(const Event_a66ad0* a_event);  // compared: 0xa66ad0
};
