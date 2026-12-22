// 0x324570 BGSMessage::dtor_deleting
// CI hash: 0x324570 ??_GBGSMessage@@UEAAPEAXI@Z
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "BGSMessage_324570.h"

// Clears the message icon pointer and destroys all button entries in the message list.
BGSMessage::~BGSMessage() {
    icon40 = nullptr;
    while (!buttons50.Empty()) {
        MessageButton* button = buttons50.item00;
        buttons50.PopFront();
        delete button;
    }
}
