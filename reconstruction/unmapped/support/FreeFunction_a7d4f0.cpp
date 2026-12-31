// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7d4f0 resolveReference_key_end_resolve_a7d4f0
// Adapted bodies: none
#include "FreeFunction_a7d4f0.h"

// Resolves a reference key range against a JsonValue.
extern "C" JsonValue& resolveReference_key_end_resolve_a7d4f0(JsonValue* self, const std::string& key) {
    return self->resolveReference_key_end(key.data(), key.data() + key.length());
}
