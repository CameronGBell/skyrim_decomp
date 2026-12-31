// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
// 0x1465410 MakeAcceptKey_1465410
#include "AcceptKeyText_1465410.h"

// Hashes the key together with the fixed text and writes the hash in base64.
AcceptKeyText_1465410 MakeAcceptKey_1465410(const char* a_key)
{
    AcceptKeyText_1465410 text(a_key);
    text.Append(g_protocolText1b1ab28, StrLen_128eb90(g_protocolText1b1ab28));
    Digest_1465410 digest;
    digest.Update(text.data(), text.size());
    digest.Finish();
    EncodeBase64_14078b0(digest.digest, sizeof(digest.digest), text);
    return text;
}
