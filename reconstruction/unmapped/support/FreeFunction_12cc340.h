// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bnet_get_string_field_12cc340: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// StringRef, StringNode, StringFieldContext: GUESS(low)

struct StringRef {
    const char* data;
    std::uint64_t unk08;
    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return data != nullptr ? data : "";
    }
};

static_assert(sizeof(StringRef) == 0x10, "StringRef size");

struct StringNode {
    StringRef name;
    std::uint64_t unk10;
    StringNode* next;
};

static_assert(offsetof(StringNode, next) == 0x18, "StringNode::next offset");

struct StringFieldContext {
    std::uint8_t unk00[0x28];
    StringNode* head;
};

static_assert(offsetof(StringFieldContext, head) == 0x28, "StringFieldContext::head offset");

extern "C" bool bnet_get_string_field_12cc340(StringFieldContext* context, const char* name);
