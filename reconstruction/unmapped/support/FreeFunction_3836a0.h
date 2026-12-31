// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function3836a0, StreamBuf_3836a0, Ios_3836a0, Ostream_3836a0, SentryBase_3836a0, Sentry_3836a0, FlushTiedStream_3836a0: GUESS(low) STANDIN
// Lock, rdbuf, good, tie, flush, stream, ok, a_stream, vtable slots: GUESS(low) STANDIN; the member names follow the library's basic_streambuf, basic_ios and basic_ostream
#pragma once

#include <cstddef>

// The stream buffer that an output operation locks. Only the lock slot is known.
class StreamBuf_3836a0
{
public:
    virtual ~StreamBuf_3836a0();
    virtual void Lock();  // 08
};

class Ostream_3836a0;

// The state part of a stream, shared by virtual inheritance. The image calls these members of the library.
class __declspec(dllimport) Ios_3836a0
{
public:
    StreamBuf_3836a0* rdbuf() const;
    Ostream_3836a0* tie() const;
    bool good() const;
};

// An output stream. The image calls its flush in the library.
class __declspec(dllimport) Ostream_3836a0 : virtual public Ios_3836a0
{
public:
    Ostream_3836a0& flush();
};

// Flushes the tied stream when a_stream is good and tied to a distinct output stream.
inline void FlushTiedStream_3836a0(Ostream_3836a0& a_stream);

inline void FlushTiedStream_3836a0(Ostream_3836a0& a_stream)
{
    if (a_stream.good() && a_stream.tie() && a_stream.tie() != &a_stream) {
        a_stream.tie()->flush();
    }
}

// Holds the lock of the stream buffer for the length of an output operation.
class SentryBase_3836a0
{
public:
    SentryBase_3836a0(Ostream_3836a0& a_stream) : stream(a_stream)
    {
        if (stream.rdbuf()) {
            stream.rdbuf()->Lock();
        }
    }

    ~SentryBase_3836a0();  // callee at 0x383eb0

    Ostream_3836a0& stream;  // 00
};

// Enters an output operation.
class Sentry_3836a0 : public SentryBase_3836a0
{
public:
    Sentry_3836a0(Ostream_3836a0& a_stream);  // compared: 0x3836a0

    bool ok;  // 08
};
static_assert(sizeof(Sentry_3836a0) == 0x10, "Sentry_3836a0 size");
static_assert(offsetof(Sentry_3836a0, ok) == 0x08, "Sentry_3836a0::ok offset");
