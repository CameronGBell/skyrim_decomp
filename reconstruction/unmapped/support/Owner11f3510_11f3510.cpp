// Source exposure: mixed (the pinned image listing; the shared AutoMemContext header, which carries its own credit; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x11f34a0 (unmapped/support/Owner11f34a0_11f34a0): source copied, names replaced by placeholders.
// 0x11f3510 Owner11f3510::Function11f3510
// Adapted bodies: none.
// CI hash: 0x11f3510 ?Function11f3510@Owner11f3510@@QEAA_NI_N@Z
#include "Owner11f3510_11f3510.h"

namespace
{
    // guess: the allocation context this call runs under.
    constexpr std::uint32_t kCallContext = 7;
}

// guess: switches the allocation context for the call, then calls Unk_01 (the part's second virtual function, called directly on the member), passing the argument on, of the first or the
// second polymorphic part of the inner object, depending on the flag; always returns true.
bool Owner11f3510::Function11f3510(std::uint32_t a_arg, bool useFirst)
{
    AutoMemContext context(kCallContext);
    if (useFirst) {
        inner->subA.Unk_01(a_arg);
    } else {
        inner->subB.Unk_01(a_arg);
    }
    return true;
}