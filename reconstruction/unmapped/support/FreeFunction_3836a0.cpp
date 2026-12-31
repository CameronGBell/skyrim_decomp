// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3836a0 Sentry_3836a0::Sentry_3836a0
// Adapted bodies: none
#include "FreeFunction_3836a0.h"

// Enters an output operation: flushes the tied stream if the stream is good, and records whether it is still good afterwards.
Sentry_3836a0::Sentry_3836a0(Ostream_3836a0& a_stream) : SentryBase_3836a0(a_stream)
{
    FlushTiedStream_3836a0(a_stream);
    ok = a_stream.good();
}
