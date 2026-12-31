// Source exposure: mixed (the pinned image listing; declarations of the included merged headers; CrashLogger PDB function boundaries through them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x128c3f0 Function128c3f0
// 0x128e370 Function128e370
// kind: GUESS(low); as in FreeFunction_128d700.h
// prefix, text, line, end: GUESS(low)
// Adapted bodies: Function128d700, from FreeFunction_128d700.cpp in unmapped/support (this project, CC0-1.0).
#include "FreeFunction_128e370.h"

// Returns the label for a known kind or the fallback label. Repeated from FreeFunction_128d700.cpp, which compares it.
// 0x128c3f0 also contains Function128e370 with the text it has to free; its exception data begins only after the call of this function, so the
// compiler could see that this body does not throw.
// noinline: own body at 0x128d700, which 0x128c3f0 calls
inline __declspec(noinline) const char* Function128d700(int kind)
{
    switch (kind) {
    case 6: return g_label6_128d700;
    case 0: return g_label0_128d700;
    case 1: return g_label1_128d700;
    case 2: return g_label2_128d700;
    case 3: return g_label3_128d700;
    case 4: return g_label4_128d700;
    case 5: return g_label5_128d700;
    default: return g_unknown_128d700;
    }
}

// Puts the prefix and the formatted message into one line and hands the line to the log sink.
void Function128e370(int a_first, int a_second, const char* a_prefix, std::size_t a_prefixLength, const char* a_format,
                     std::va_list a_arguments)
{
    if (gLogLevels_20d4ff0[gLogChannel_128e370] == 0) {
        InlineText128e190 text;
        text.Format(a_prefix, a_prefixLength + 1, a_format, a_arguments);
        text.Append(g_lineBreak_128e370, RecordUpdates::CountCharacters_128eb90(g_lineBreak_128e370));
        g_logSink_128e370->Send(a_first, a_second, text.heap.capacity() > 0 ? text.heap.data() : text.inlineText);
    } else {
        char line[0x800];
        Function128ef30(a_prefix, line, sizeof(line));
        std::size_t end = TextFormat128f170::Write(line + a_prefixLength, sizeof(line) - a_prefixLength, a_format,
                                                   a_arguments) +
                          a_prefixLength;
        if (end > sizeof(line) - 2) {
            end = sizeof(line) - 2;
        }
        line[end] = '\n';
        line[++end] = 0;
        g_logSink_128e370->Send(a_first, a_second, line);
    }
}

// Writes one line to the log: a prefix made of the tag and the label of the level, then the formatted message. Does nothing without a log sink.
void Function128c3f0(int a_level, int a_channel, const char* a_tag, const char* a_format, std::va_list a_arguments)
{
    if (g_logSink_128e370) {
        FixedBuffer128d8e0 prefix;
        prefix.length = 0;
        prefix.data[0] = 0;
        prefix.Format(g_prefixFormat1ad2708, a_tag, Function128d700(a_level));
        Function128e370(a_level, a_channel, prefix.data, prefix.length, a_format, a_arguments);
    }
}
