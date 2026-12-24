// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xbf84e0 Ownerbf84e0::Ownerbf84e0
// Adapted bodies: none.
// CI hash: 0xbf84e0 ??0Ownerbf84e0@@QEAA@XZ
#include "Ownerbf84e0_bf84e0.h"

// Sets the first word to 1, stores the value that the helper reports in the word at 0C, clears the word at 08, sets the flag byte at 04 to 1, and starts with an empty list.
Ownerbf84e0::Ownerbf84e0()
{
    unk00 = 1;
    std::uint32_t value;
    Fetchab37d0(&value);
    unk0C = value;
    unk08 = 0;
    unk04 = 1;
}
