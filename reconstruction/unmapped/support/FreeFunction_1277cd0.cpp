// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a lookup-or-append routine over an array of keyed entries.
// Function1277cd0, String_1277cd0, Key_1277cd0, Entry_1277cd0, EntryArray_1277cd0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x1277cd0 Function1277cd0

#include "FreeFunction_1277cd0.h"

// Searches a_list for an entry matching a_key and otherwise appends a new entry with a_key, a_val, and a_text.
void Function1277cd0(void*, Key_1277cd0 a_key, std::uint64_t a_val, const char* a_text, EntryArray_1277cd0* a_list) {
    for (std::uint32_t i = 0; i < a_list->size10; ++i) {
        // NOTE: original copies the element by value before updating val28 and returning.
        Entry_1277cd0 entry = a_list->data00[i];
        if (a_key == entry.key00) {
            entry.val28 = a_val;
            return;
        }
    }

    Entry_1277cd0 added(a_key, a_val, a_text);
    a_list->Add(added);
}
