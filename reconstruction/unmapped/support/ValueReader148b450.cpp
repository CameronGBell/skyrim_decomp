// Source exposure: mixed (the pinned image listing and project headers with community declarations, RTTI, CrashLogger PDB information and sibling code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: Object case from ReadValue148ada0 in bscore/FreeFunction_148ada0.cpp (this project, CC0-1.0).
// 0x148b450 ValueReader148b450::Read
// CI hash: 0x148b450 ?Read@ValueReader148b450@@QEAAXW4ValueKind@@PEAVHandler148ada0@@GPEAVBSStorage@@AEAUValue148b450@@@Z
#include "ValueReader148b450.h"

// Read a single value. Earlier formats store the object handle directly.
void ValueReader148b450::Read(ValueKind a_kind, Handler148ada0* a_handler, std::uint16_t a_version,
    BSStorage* a_source, Value148b450& a_value)
{
    switch (a_kind) {
    case ValueKind::kNone:
        a_value.SetEmpty();
        break;
    case ValueKind::kInt: {
        std::int32_t value = 0;
        a_source->ReadValue(value);
        a_value.FromInt(value);
        break;
    }
    case ValueKind::kFloat: {
        float value = 0.0f;
        a_source->ReadValue(value);
        a_value.SetReal(value);
        break;
    }
    case ValueKind::kObject: {
        std::uint64_t value;
        {
            AutoMemContext context(kMemContext148ada0);
            if (a_version < 2) {
                std::uint64_t handle = 0;
                a_source->ReadValue(handle);
                value = handle;
            } else {
                a_handler->ReadConverted(a_source, &value);
            }
        }
        a_value.FromObjectHandle(value);
        break;
    }
    case ValueKind::kString: {
        FixedString_148b670 value(Empty148b450());
        ReadText148b450(a_source, value);
        a_value.SetText(value);
        break;
    }
    case ValueKind::kBool: {
        std::uint8_t value = 0;
        a_source->ReadValue(value);
        a_value.FromBool(value != 0);
        break;
    }
    }
}
