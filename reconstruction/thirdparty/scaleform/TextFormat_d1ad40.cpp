// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, through MsgFormat_e57110.h; CommonLibSSE-NG declarations and CrashLogger PDB names, through GASEnvironment_d2b910.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-root-includes.json
// 0xd1ad40 FormatText_d1ad40
// CI hash: 0xd1ad40 ?FormatText_d1ad40@@YA_KAEBUFormatTarget_d2b910@@PEBDAEBUTextSpan_d2b910@@AEBQEBD@Z
// Adapted bodies: none
// message: GUESS(low)
#include "TextFormat_d1ad40.h"

// Writes a format with its two texts filled in and returns the number of characters.
std::size_t FormatText_d1ad40(const FormatTarget_d2b910& a_target, const char* a_format, const TextSpan_d2b910& a_first, const char* const& a_second)
{
    TextFormat_d1ad40 message(a_target);
    message.Parse(a_format);
    message.FormatSpan(a_first);
    message.FormatText(a_second);
    message.FinishFormatD();
    return message.written;
}
