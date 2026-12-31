// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12cc340 bnet_get_string_field_12cc340
// Adapted bodies: none
#include "FreeFunction_12cc340.h"

// Implements bnet_get_string_field_12cc340 matching the pinned binary behavior.
extern "C" bool bnet_get_string_field_12cc340(StringFieldContext* context, const char* name)
{
    StringNode* node = context->head;
    if (node != nullptr) {
        while (node != nullptr && std::strcmp(node->name.c_str(), name) != 0) {
            node = node->next;
        }
        return node != nullptr;
    }
    return false;
}
