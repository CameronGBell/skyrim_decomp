// Source exposure: mixed (the pinned image listing; GRefCountImpl from the included header; names from the included thirdparty/scaleform/GRefCountImpl.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xde6fe0 Ownerde6fe0::Ownerde6fe0
// CI hash: 0xde6fe0 ??0Ownerde6fe0@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "Ownerde6fe0_de6fe0.h"

// Copies the three words, adds a reference to the counted object when there is one, and shares it.
Ownerde6fe0::Ownerde6fe0(const Ownerde6fe0& a_other)
    : unk00(a_other.unk00), unk08(a_other.unk08), unk10(a_other.unk10)
{
    if (a_other.unk18) {
        a_other.unk18->AddRef();
    }
    unk18 = a_other.unk18;
}