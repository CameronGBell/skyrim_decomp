// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through bscore/MemoryManager.h and unmapped/support/FreeFunction_5b5470.h; FO4 PDB name Instance through bscore/MemoryManager.h, labelled there; unmapped/support/FreeFunction_10c1d0.h and unmapped/support/FreeFunction_10c240.h for the bounded copy callees).
// Code origin: original reconstruction from the pinned image listing, on the declarations of the included headers, which carry their own labels and licence lines; String_5b5470::Set is adapted from the merged String_610d20::Set (reconstruction/unmapped/support/FreeFunction_610d20.h), itself an original reconstruction from the listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x95da80 ShowLoadingNetwork_95da80
// 0x95dd00 ShowModsNotMounted_95dd00
// CI hash: 0x95da80 ?ShowLoadingNetwork_95da80@@YAXXZ
// CI hash: 0x95dd00 ?ShowModsNotMounted_95dd00@@YAXXZ
// Adapted bodies: String_5b5470::Set, from the merged String_610d20::Set (reconstruction/unmapped/support/FreeFunction_610d20.h).
#include "FreeFunction_95da80.h"

// Shows the box for the network that is still loading, unless a box is up.
void ShowLoadingNetwork_95da80()
{
    if (!g_messageBox3258218) {
        g_messageBox3258218 = new MessageBoxData_5b5470();
        // literal: OBSERVED; length folded. A key of the interface's translation files. The assignment calls String_5b5470::Set, defined in FreeFunction_95da80.h, which takes the length of the text. The extern const char form was tried and did not match: the length is then counted when the game runs.
        g_messageBox3258218->bodyText = "$LoadingNetwork";
        g_messageBox3258218->buttons.Add(g_button20abcc0);
        g_messageBox3258218->unk38 = 0x19;
        g_messageBox3258218->callback = new BNetUnavailable::OpenConnectingToNetworkCallback();
        g_messageBox3258218->unk48 = 0x0A;
        QueueMessageBox_5b5470(g_messageBox3258218);
    }
}

// Shows the box for mods that are not mounted, unless a box is up.
void ShowModsNotMounted_95dd00()
{
    if (!g_messageBox3258218) {
        g_messageBox3258218 = new MessageBoxData_5b5470();
        // literal: OBSERVED; length folded. A key of the interface's translation files. The assignment calls String_5b5470::Set, defined in FreeFunction_95da80.h, which takes the length of the text. The extern const char form was tried and did not match: the length is then counted when the game runs.
        g_messageBox3258218->bodyText = "$ModsNotMounted";
        g_messageBox3258218->buttons.Add(g_button20abcc0);
        g_messageBox3258218->unk38 = 0x19;
        g_messageBox3258218->callback = new BNetUnavailable::ModsNotMountedCallback();
        g_messageBox3258218->unk48 = 0x0A;
        QueueMessageBox_5b5470(g_messageBox3258218);
    }
}
