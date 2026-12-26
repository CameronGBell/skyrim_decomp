// Source exposure: mixed (the pinned image listing; through bscore/BSUserContent_584ba0.h: sibling game-code names and bodies, 2013 map names, CrashLogger PDB names, community headers, type information of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6040c0 Function6040c0
// CI hash: 0x6040c0 ?Function6040c0@@YAXUTextPairKey@BSPlatform@@VIdText_97f40@@1@Z
// Adapted bodies: none
#include "FreeFunction_6040c0.h"

// Makes the name of a file from a_content and a_first, and deletes the file when the game's folders have it. a_second is not used.
void Function6040c0(BSPlatform::TextPairKey a_content, IdText_97f40 a_first, IdText_97f40 a_second)
{
    Name6040c0 name;
    Function647570(a_content, a_first, g_string18f38e4, &name);
    if (g_fileFinder33016a0->Find(name.data, nullptr, 1, -1) != 0) {
        Functionec0250(const_cast<char*>(name.data));
    }
}
