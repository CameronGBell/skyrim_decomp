// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x133dff0 Function133dff0
// Adapted bodies: none
#include "FreeFunction_133dff0.h"

// Finalizes the MD5 digest and formats it into text1A0 as base64 (mode 1) or byte-reversed hex.
void Function133dff0(HashObject_133dff0* a_self, std::int32_t a_mode)
{
    Digest_133dff0 digest;
    Md5Done_13daa80(a_self, digest.bytes);
    if (a_mode == 1) {
        InlineText_133dff0& out = a_self->text1A0;
        out.Resize(Base64Size_13da690(16));
        EncodeBase64_13da400(digest.bytes, out.Data(), 16, 0);
    } else {
        a_self->text1A0.Format(g_hexFormat_1af03b0, digest.words[3], digest.words[2], digest.words[1], digest.words[0]);
        std::uint16_t* const pairs = reinterpret_cast<std::uint16_t*>(a_self->text1A0.Data());
        const std::size_t    pairCount = a_self->text1A0.length / 2;
        const std::size_t    halfCount = pairCount / 2;
        for (std::size_t i = 0; i < halfCount; ++i) {
            const std::uint16_t tail = pairs[pairCount - 1 - i];
            const std::uint16_t head = pairs[i];
            pairs[i] = tail;
            pairs[pairCount - 1 - i] = head;
        }
    }
}
