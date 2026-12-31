// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a lookup-or-append routine over an array of keyed entries.
// Function1277cd0, String_1277cd0, Key_1277cd0, Entry_1277cd0, EntryArray_1277cd0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct String_1277cd0 {
    String_1277cd0() : data00(nullptr), size08(0), capacity0A(0) {}

    String_1277cd0(const char* a_text) : data00(nullptr), size08(0), capacity0A(0) {
        Set(a_text, 0);
    }

    String_1277cd0(const String_1277cd0& a_other) : data00(nullptr), size08(0), capacity0A(0) {
        Set(a_other.c_str(), 0);
    }

    ~String_1277cd0();

    const char* c_str() const {
        // literal: OBSERVED; empty string
        return data00 ? data00 : "";
    }

    bool EqualsText(const char* a_rhs) const {
        const char* const mine = c_str();
        if (a_rhs) {
            if (_stricmp(mine, a_rhs) != 0) {
                return false;
            }
        } else if (data00) {
            return false;
        }
        return true;
    }

    bool Set(const char* a_text, std::uint32_t a_length = 0);

    char* data00;
    std::uint16_t size08;
    std::uint16_t capacity0A;
};

static_assert(offsetof(String_1277cd0, size08) == 0x08, "String_1277cd0::size08 offset");
static_assert(sizeof(String_1277cd0) == 0x10, "String_1277cd0 size");

struct Key_1277cd0 {
    Key_1277cd0(const Key_1277cd0& a_other);
    ~Key_1277cd0();

    bool operator==(const Key_1277cd0& a_other) const {
        return str08.EqualsText(a_other.str08.c_str()) && id00 == a_other.id00;
    }

    std::uint32_t id00;
    String_1277cd0 str08;
    String_1277cd0 str18;
};

static_assert(offsetof(Key_1277cd0, str08) == 0x08, "Key_1277cd0::str08 offset");
static_assert(sizeof(Key_1277cd0) == 0x28, "Key_1277cd0 size");

struct Entry_1277cd0 {
    Entry_1277cd0(Key_1277cd0 a_key, std::uint64_t a_val, const char* a_text)
        : key00(a_key), val28(a_val), str30(a_text) {}

    Key_1277cd0 key00;
    std::uint64_t val28;
    String_1277cd0 str30;
};

static_assert(offsetof(Entry_1277cd0, val28) == 0x28, "Entry_1277cd0::val28 offset");
static_assert(offsetof(Entry_1277cd0, str30) == 0x30, "Entry_1277cd0::str30 offset");
static_assert(sizeof(Entry_1277cd0) == 0x40, "Entry_1277cd0 size");

struct EntryArray_1277cd0 {
    std::uint32_t Add(const Entry_1277cd0& a_entry);

    Entry_1277cd0* data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
    std::uint32_t size10;
};

static_assert(offsetof(EntryArray_1277cd0, size10) == 0x10, "EntryArray_1277cd0::size10 offset");

void Function1277cd0(void* a_self, Key_1277cd0 a_key, std::uint64_t a_val, const char* a_text, EntryArray_1277cd0* a_list);
