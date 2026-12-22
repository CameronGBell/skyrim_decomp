// Source exposure: mixed (the pinned image listing; GRefCountImpl from the included header; names from the included thirdparty/scaleform/GRefCountImpl.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xde6fe0 (unmapped/support/Ownerde6fe0_de6fe0): source copied, names replaced by placeholders.
// 0xe57880 Ownere57880::Ownere57880
// CI hash: 0xe57880 ??0Ownere57880@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "Ownere57880_e57880.h"

// Copies the three words, adds a reference to the counted object when there is one, and shares it.
Ownere57880::Ownere57880(const Ownere57880& a_other)
    : unk00(a_other.unk00), unk08(a_other.unk08), unk10(a_other.unk10)
{
    if (a_other.unk18) {
        a_other.unk18->AddRef();
    }
    unk18 = a_other.unk18;
}