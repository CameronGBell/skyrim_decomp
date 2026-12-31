// Source exposure: mixed (the pinned image listing; through included header: community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x129c4c0 Function129c4c0
// Adapted bodies: none
#include "FreeFunction_129c4c0.h"

#include <cstring>

// Parses a JSON string and populates displayOrder and label fields when present.
void Function129c4c0(Metadata_129c4c0* a_self, const char* a_jsonText)
{
    if (!a_jsonText || std::strlen(a_jsonText) == 0) {
        return;
    }

    JsonValue_129c4c0 root(0);
    JsonReader_129c4c0 reader;
    if (reader.Parse(std::string(a_jsonText), root, true)) {
        JsonValue_129c4c0 displayOrder(root[g_displayOrderKey_129c4c0]);
        if (!displayOrder.IsNull() && displayOrder.IsInt()) {
            a_self->displayOrder = displayOrder.AsInt();
        }

        JsonValue_129c4c0 label(root[g_labelKey_129c4c0]);
        if (!label.IsNull() && label.IsString() == true) {
            std::string labelStr;
            if (Function12ed0d0(&label, &labelStr)) {
                BSFixedString fixedLabel(labelStr.c_str());
                a_self->label.Copy(fixedLabel);
            }
        }
    }
}
