// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x574b00 Function574b00
// Function574b00: GUESS(low)

#include "FreeFunction_574b00.h"

// Handles event kinds 0, 2, and 0x17 by updating target text or fetching and invoking a script value.
void Function574b00(
    Self_574b00* a_self,
    std::shared_ptr<Event_574b00> a_event,
    bool* a_outFlag)
{
    Event_574b00* event = a_event.get();
    if (event->kind18 == 0) {
        g_flag_574b00 = true;
        // literal: OBSERVED; empty string
        const char* text = event->text28 ? event->text28 : "";
        a_self->target160.SetText(text);
    } else if (event->kind18 == 2 || event->kind18 == 0x17) {
        if (g_flag_574b00) {
            g_flag_574b00 = false;
            ScriptValue_574b00 value;
            // literal: OBSERVED; empty string
            const char* name = event->name08 ? event->name08 : "";
            a_self->value98.GetMember(name, &value);
            if (value.IsDefined()) {
                a_self->ProcessValue(&value);
                a_self->value50.Invoke(g_invokeName_574b00, nullptr, &value, 1);
            }
        }
        *a_outFlag = false;
    }
}
