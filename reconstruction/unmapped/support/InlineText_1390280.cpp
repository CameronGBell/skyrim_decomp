// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: twin of 0x133e780 (unmapped/support/InlineText_133e780): source copied, the room for text and the append callee replaced. That unit adapts merged units, which its header names.
// SPDX-License-Identifier: CC0-1.0
// 0x1390280 InlineText<char, 0x200>::InlineText
// CI hash: 0x1390280 ??0?$InlineText@D$0CAA@@@QEAA@PEBD@Z
// Adapted bodies: reconstruction/unmapped/support/InlineText_133e780.cpp, reconstruction/unmapped/support/ServiceRequest.h, reconstruction/unmapped/wrappers/NullCheckedLogForwarders.cpp
// kWarningLevel: GUESS(low)
#include "InlineText_1390280.h"

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"

// The level that the message about a null text is logged at. guess: that it is the level of warnings.
constexpr std::int32_t kWarningLevel = 3;

// Starts empty, then takes a copy of a_text. A null a_text leaves the text empty and logs a warning.
template <>
InlineText<char, 0x200>::InlineText(const char* a_text) :
    length(0)
{
    inlineText[0] = 0;
    heap.Clear();

    if (!a_text) {
        if (!Function128c360(gLogChannel_20d5024, kWarningLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarningLevel) {
                Obj12586a0::Function12586a0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
            if (Function128c1a0(kWarningLevel, gLogChannel_20d5024)) {
                Obj12586e0::Function12586e0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
        }
    } else {
        Append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
    }
}

// The constructor is written over an inline member of the template, so the class is instantiated here.
template class InlineText<char, 0x200>;
