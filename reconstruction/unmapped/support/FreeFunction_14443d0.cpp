// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14443d0 Function14443d0
// Adapted bodies: none.
#include "FreeFunction_14443d0.h"

// Reset the SHA-256 counters and initialize the eight state words.
void Function14443d0(Digest_14443d0* digest)
{
    if (!digest) {
        fail_14443d0(g_check_14443d0, g_file_14443d0, 206);
    }

    // NOTE: The failure handler must stop execution for a null context.
    digest->used = 0;
    digest->count[0] = digest->count[1] = 0;
    digest->state[0] = 0x6a09e667;
    digest->state[1] = 0xbb67ae85;
    digest->state[2] = 0x3c6ef372;
    digest->state[3] = 0xa54ff53a;
    digest->state[4] = 0x510e527f;
    digest->state[5] = 0x9b05688c;
    digest->state[6] = 0x1f83d9ab;
    digest->state[7] = 0x5be0cd19;
}
