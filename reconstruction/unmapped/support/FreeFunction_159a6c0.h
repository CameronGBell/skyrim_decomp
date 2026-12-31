// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a text-file list reload routine using a stream handle, scratch buffer, lowercase conversion, and token parser.
// Function159a6c0, FixedString_159a6c0, StringArray_159a6c0, Stream_159a6c0, StreamPtr_159a6c0, ScrapBuffer_159a6c0, OpenStream_159a6c0, ParseTokens_159a6c0, g_entries_159a6c0, g_streamPath_159a6c0, g_delims_159a6c0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct FixedString_159a6c0 {
    ~FixedString_159a6c0();

    const char* data00;
};

static_assert(sizeof(FixedString_159a6c0) == 0x08, "FixedString_159a6c0 size");

struct StringArray_159a6c0 {
    void Deallocate();

    void Clear() {
        FixedString_159a6c0* items = data00;
        if (items) {
            const std::uint32_t count = size10;
            for (std::uint32_t i = 0; i < count; ++i) {
                items[i].~FixedString_159a6c0();
            }
            Deallocate();
            size10 = 0;
        }
    }

    FixedString_159a6c0* data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
    std::uint32_t size10;
};

static_assert(offsetof(StringArray_159a6c0, size10) == 0x10, "StringArray_159a6c0::size10 offset");

struct Stream_159a6c0 {
    virtual ~Stream_159a6c0();
    virtual std::uint32_t DoOpen() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual std::uint32_t DoRead(void* a_buf, std::uint64_t a_toRead, std::uint64_t& a_read) const = 0;

    std::uint32_t Open() {
        long previous;
        do {
            previous = flags10;
            // Atomically set the stream open flag bits across concurrent threads.
        } while (_InterlockedCompareExchange(&flags10, previous | 0xE, previous) != previous);
        return DoOpen();
    }

    std::uint32_t Read(void* a_buf, std::uint64_t a_toRead, std::uint64_t& a_read) const {
        if ((flags10 & 1) != 0) {
            return 1;
        }
        return DoRead(a_buf, a_toRead, a_read);
    }

    std::uint32_t totalSize08;
    std::uint32_t unk0C;
    long flags10;
};

static_assert(offsetof(Stream_159a6c0, totalSize08) == 0x08, "Stream_159a6c0::totalSize08 offset");
static_assert(offsetof(Stream_159a6c0, flags10) == 0x10, "Stream_159a6c0::flags10 offset");

struct StreamPtr_159a6c0 {
    StreamPtr_159a6c0() : ptr00(nullptr) {}

    ~StreamPtr_159a6c0() {
        Stream_159a6c0* ptr = ptr00;
        if (ptr) {
            long observed = ptr->flags10;
            long expected;
            long desired;
            do {
                expected = observed;
                desired = expected - 0x1000;
                // Atomically decrement the stream reference count while preserving low tag bits.
                observed = _InterlockedCompareExchange(&ptr->flags10, desired, expected);
            } while (observed != expected);
            if ((desired & 0xFFFFF000L) == 0) {
                delete ptr;
            }
        }
    }

    Stream_159a6c0* ptr00;
};

static_assert(sizeof(StreamPtr_159a6c0) == 0x08, "StreamPtr_159a6c0 size");

struct ScrapBuffer_159a6c0 {
    ScrapBuffer_159a6c0(std::size_t a_size, std::uint32_t a_alignment);
    ~ScrapBuffer_159a6c0();

    void* data00;
};

static_assert(sizeof(ScrapBuffer_159a6c0) == 0x08, "ScrapBuffer_159a6c0 size");

extern StringArray_159a6c0 g_entries_159a6c0;
extern const char* g_streamPath_159a6c0;
extern const char g_delims_159a6c0[];

std::uint32_t OpenStream_159a6c0(const char* a_path, StreamPtr_159a6c0* a_out, bool a_flag, void* a_info);
void ParseTokens_159a6c0(const char* a_text, const char* a_delims, StringArray_159a6c0* a_out, bool a_flag);

void Function159a6c0();
