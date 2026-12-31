// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// JsonValue, resolveReference_key_end: GUESS(low)
// resolveReference_key_end_resolve_a7d4f0: GUESS(low)
#pragma once

#include <string>

class JsonValue {
public:
    JsonValue& resolveReference_key_end(const char* key_begin, const char* key_end);
};

extern "C" JsonValue& resolveReference_key_end_resolve_a7d4f0(JsonValue* self, const std::string& key);
