// Source exposure: mixed (the pinned image listing and the executable's run-time type information; community declarations, CrashLogger PDB names and sibling declarations through the included header, sibling bodies named there).
// Code origin: written from the pinned image listing; the bodies of the included ContentMenu_5727a0.h are listed there under Adapted bodies
// Adapted bodies: none; those of the included ContentMenu_5727a0.h are listed there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x57bcb0 LoginMenu::Function57bcb0
// CI hash: 0x57bcb0 ?Function57bcb0@LoginMenu@@SAXI@Z
// text, code, argument, message: GUESS(low)
#include "LoginMenu_57bcb0.h"

// Tells the movie of the login dialog that a sign-in failed: the log-in screen again for a result that is handled there, otherwise a
// message box. Does nothing while there is no dialog.
void LoginMenu::Function57bcb0(std::uint32_t a_resultCode)
{
    if (IsSet57bcb0(g_value3204d20)) {
        // NOTE: original takes the text of the result as it came first, and replaces it by that of the filtered result.
        ResultText_573950 text(ResultName(a_resultCode));
        const std::uint32_t code = FilterResult(a_resultCode);
        text = ResultName(code);
        if (IsHandled(code)) {
            GFxValue argument(text.c_str());
            g_value3204d20.Invoke(g_string18eed98, nullptr, &argument, 1);
        } else {
            g_value3204d20.Invoke(g_string18eede8, nullptr, nullptr, 0);
            FinishUpdate();
            MessageBoxData* const message = new MessageBoxData();
            // literal: OBSERVED; length folded. A key of the interface's translation files; BSString::Set takes the length of the text. The extern const char form was tried and did not match: the length is then counted when the game runs.
            message->bodyText = "$CreateAcct_BNET_CANNOT_CONNECT";
            message->unk38 = kMessageBoxType5727a0;
            // literal: OBSERVED; length folded. A key of the interface's translation files; BSString::Set takes the length of the text. The extern const char form was tried and did not match: the length is then counted when the game runs.
            message->buttonText.Add("$CONTINUE");
            message->callback = new errorCallback(code);
            message->unk48 = 10;
            QueueMessageBox962a90(message);
        }
    }
}
