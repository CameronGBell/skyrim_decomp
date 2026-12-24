// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x59c6d0 (unmapped/support/Owner59c6d0_59c6d0): source copied, names replaced by placeholders.
// 0x15da1d0 Owner15da1d0::Upsample2x
// Adapted bodies: none.
// CI hash: 0x15da1d0 ?Upsample2x@Owner15da1d0@@SAPEAEPEAEPEBE_KH@Z
#include "Owner15da1d0_15da1d0.h"

// guess: doubles a row of 8-bit samples (see the header). The first and last output samples copy the
// edge input samples; every other output sample is (3 * nearer input + farther input + 2) / 4, except the first
// of the last pair, which weights the farther input by 3 (see the NOTE in the body).
// A single input sample is written twice. The third argument is not used.
std::uint8_t* Owner15da1d0::Upsample2x(std::uint8_t* a_out, const std::uint8_t* a_in, std::uintptr_t, int a_count)
{
    a_out[0] = a_in[0];
    if (a_count == 1) {
        a_out[1] = a_out[0];
        return a_out;
    }
    const int last = a_count - 1;
    a_out[1] = static_cast<std::uint8_t>((a_in[0] * 3 + a_in[1] + 2) >> 2);
    int i = 1;
    for (; i < last; ++i) {
        const int near3 = a_in[i] * 3 + 2;
        a_out[2 * i] = static_cast<std::uint8_t>((near3 + a_in[i - 1]) >> 2);
        a_out[2 * i + 1] = static_cast<std::uint8_t>((near3 + a_in[i + 1]) >> 2);
    }
    // NOTE: original weights the second-to-last input by 3 in this last pair, unlike every other output.
    a_out[2 * i] = static_cast<std::uint8_t>((a_in[last] + 2 + a_in[a_count - 2] * 3) >> 2);
    a_out[2 * i + 1] = a_in[last];
    return a_out;
}
