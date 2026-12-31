// Source exposure: mixed (the pinned image listing, community material through project headers, sibling names and a symbol-file name through BSStringT_10d710.h).
// Code origin: original reconstruction from the pinned image listing except as credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: String1291d40::Assign from BSStringT::Set in bscore/BSStringT_10d710.h (this project, MIT), operator= follows bscore/BSString_10d710.h.
// String1291d40::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via bscore/BSString_10d710.h
// 0x1291d40 Preset1291d40::Select
// CI hash: 0x1291d40 ?Select@Preset1291d40@@QEAAXPEBD_N@Z
#include "Preset1291d40.h"

// Choose a preset by name. An unknown name still permits explicit overrides.
void Preset1291d40::Select(const char* a_name, bool a_override)
{
    if (_stricmp(a_name, name1ad3688) == 0) {
        kind = 7;
        value = 9;
        label.Assign(g_label20d50d0, 0);
    } else if (_stricmp(a_name, name184574c) == 0 ||
               _stricmp(a_name, name1ad28b0) == 0 ||
               _stricmp(a_name, name1ad3690) == 0) {
        kind = 3;
        value = 4;
        label.Assign(g_label20d50c0, 0);
    } else if (_stricmp(a_name, name1ad28bc) == 0 ||
               _stricmp(a_name, name1ad3694) == 0 ||
               _stricmp(a_name, name1ad36a0) == 0) {
        kind = 6;
        value = 9;
        label.Assign(g_label20d50c8, 0);
    } else if (_stricmp(a_name, name1ad36b0) == 0 ||
               _stricmp(a_name, name1ad28c8) == 0 ||
               _stricmp(a_name, name18a7ad0) == 0) {
        kind = 7;
        value = 9;
        label.Assign(g_label20d50d0, 0);
    }

    if (a_override) {
        if (g_value20d50e0 > 0) {
            value = g_value20d50e0;
        }
        const String1291d40 replacement(g_text20d50f8);
        if (replacement.length) {
            label = replacement;
        }
    }
}
