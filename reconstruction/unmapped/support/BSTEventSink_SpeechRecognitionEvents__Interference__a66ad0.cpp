// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa66ad0 BSTEventSink_SpeechRecognitionEvents__Interference_::Handle_1409B8AD0
// Adapted bodies: none.
#include "BSTEventSink_SpeechRecognitionEvents__Interference__a66ad0.h"

// Maps incoming interference event types and forwards them to the handler.
std::uint32_t BSTEventSink_SpeechRecognitionEvents__Interference_::Handle_1409B8AD0(const Event_a66ad0* a_event)
{
    switch (a_event->unk00) {
    case 1:
        Function98e710_a66ad0(2);
        break;
    case 2:
        Function98e710_a66ad0(3);
        break;
    case 3:
        Function98e710_a66ad0(5);
        break;
    case 4:
        Function98e710_a66ad0(4);
        break;
    case 5:
        Function98e710_a66ad0(7);
        break;
    case 6:
        Function98e710_a66ad0(6);
        break;
    default:
        break;
    }
    return 0;
}
