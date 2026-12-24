// Source exposure: mixed (community declarations; the pinned image listing; member names from the sibling symbol file fo4-pdb).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xf656c0 NiPathInterpolator::GetTotalLength
// CI hash: 0xf656c0 ?GetTotalLength@NiPathInterpolator@@QEAAMXZ
#include "NiPathInterpolator_f656c0.h"

// Returns the total path length, first filling the per-key running lengths when no length is cached.
float NiPathInterpolator::GetTotalLength()
{
    if (!(totalLength >= 0.0f)) {
        std::uint32_t count = pathData._ptr ? pathData._ptr->keyCount : 0;
        Functioneaca30(partialLength);
        partialLength = static_cast<float*>(Functioneac790(count * sizeof(float)));
        partialLength[0] = 0.0f;
        for (std::uint32_t index = 0; index < count - 1; ++index) {
            float segment = Functionf66bf0(index, index + 1, 1.0f);
            partialLength[index + 1] = partialLength[index] + segment;
        }
        totalLength = partialLength[count - 1];
    }
    return totalLength;
}
