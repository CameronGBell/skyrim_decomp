// Source exposure: mixed (pinned image and community, FNV sibling and CrashLogger and Fallout 4 PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf2f80 Objbf2f80::Functionbf2f80
// Adapted bodies: none
// CI hash: 0xbf2f80 ?Functionbf2f80@Objbf2f80@@SAHAEBVhkaSkeleton_bf2d40@@AEBUTracksbf2f80@@P6AHPEBD2@ZAEAUOutputbf2f80@@@Z
#include "Objbf2f80.h"

// Map each named track to its last matching bone. A failure may leave earlier
// entries filled. Assume valid track names, a live comparator and at most
// 32767 bones so the signed inner index can reach the end.
// The error stream places a writer at the end of each buffer. Keep both
// the buffer and the writer on the observed 16-byte boundaries.
int Objbf2f80::Functionbf2f80(const hkaSkeleton_bf2d40& source, const Tracksbf2f80& tracks, Comparebf2f80 compare, Outputbf2f80& out)
{
    if (out.mapping._size == 0 || out.mapping._size != tracks.tracks._size) {
        alignas(16) char text[512];
        hkErrStream stream(text, sizeof(text));
        stream << g_counts1a09d70;
        g_hkError->Message(1, 0x654e3435, text, g_file1a09d90, 460);
        return 1;
    }
    if (tracks.names._size != tracks.tracks._size) {
        alignas(16) char text[512];
        hkErrStream stream(text, sizeof(text));
        stream << g_names1a09db0;
        g_hkError->Message(1, 0x654e3437, text, g_file1a09d90, 467);
        return 1;
    }
    for (int i = 0; i < source.bones._size; ++i) {
        if (!source.bones._data[i].name.Text()) {
            alignas(16) char text[512];
            hkErrStream stream(text, sizeof(text));
            stream << g_bone1a09dd8 << i;
            g_hkError->Message(1, 0x654e3437, text, g_file1a09d90, 477);
            return 1;
        }
    }
    int i = 0;
    while (i < tracks.tracks._size) {
        const char* key = tracks.names._data[i].trackName.Text();
        bool found = false;
        for (short j = 0; j < source.bones._size; ++j) {
            if (compare(source.bones._data[j].name.Text(), key) == 0) {
                found = true;
                out.mapping._data[i] = j;
            }
        }
        if (found) {
            ++i;
        } else {
            alignas(16) char text[512];
            hkErrStream stream(text, sizeof(text));
            stream << g_missing1a09df0 << key;
            g_hkError->Message(1, 0x654e3438, text, g_file1a09d90, 499);
            return 1;
        }
    }
    return 0;
}
