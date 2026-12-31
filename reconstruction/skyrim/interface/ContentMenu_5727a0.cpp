// Source exposure: mixed (the pinned image listing and the executable's run-time type information; community declarations, CrashLogger PDB names and sibling declarations through the included header, sibling bodies named there).
// Code origin: written from the pinned image listing; the bodies of the included header are listed there under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5727a0 ContentMenu::Function5727a0
// CI hash: 0x5727a0 ?Function5727a0@ContentMenu@@QEAAXI@Z
// text, argument: GUESS(low)
#include "ContentMenu_5727a0.h"

// Tells the menu's movie that a sign-in failed: the log-in screen again for a result that is handled there, otherwise a message box.
void ContentMenu::Function5727a0(std::uint32_t a_resultCode)
{
    // NOTE: original takes the text of the result as it came first, and replaces it by that of the filtered result.
    ResultText_573950 text(ResultName(a_resultCode));
    a_resultCode = FilterResult(a_resultCode);
    text = ResultName(a_resultCode);
    unk0FD = false;
    refresh->Refresh();
    if (IsHandled(a_resultCode)) {
        GFxValue argument(text.c_str());
        unk68.Invoke(g_string18eed98, nullptr, &argument, 1);
    } else {
        unk68.Invoke(g_string18eede8, nullptr, nullptr, 0);
        FinishUpdate();
        messageBox1B8 = new MessageBoxData();
        // literal: OBSERVED; length folded. A key of the interface's translation files; BSString::Set takes the length of the text. The extern const char form was tried and did not match: the length is then counted when the game runs.
        messageBox1B8->bodyText = "$CreateAcct_BNET_CANNOT_CONNECT";
        messageBox1B8->unk38 = kMessageBoxType5727a0;
        // literal: OBSERVED; length folded. A key of the interface's translation files; BSString::Set takes the length of the text. The extern const char form was tried and did not match: the length is then counted when the game runs.
        messageBox1B8->buttonText.Add("$CONTINUE");
        messageBox1B8->callback = new errorCallback(this);
        messageBox1B8->unk48 = 10;
        QueueMessageBox962a90(messageBox1B8);
    }
}
