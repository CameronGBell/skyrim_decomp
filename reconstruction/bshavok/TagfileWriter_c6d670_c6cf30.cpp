// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc6cf30 TagfileWriter_c6d670::WriteValue
// Adapted bodies: none
// CI hash: 0xc6cf30 ?WriteValue@TagfileWriter_c6d670@@QEAAXAEBVhkDataObjectMember@@AEBUMemberInfo@@@Z
#include "TagfileWriter_c6d670_c6cf30.h"

// Write a member using its type and the surrounding class description.
void TagfileWriter_c6d670::WriteValue(const hkDataObjectMember& value, const MemberInfo& member)
{
    constexpr int kTuple = 0x20;
    constexpr int kArray = 0x10;
    constexpr int kEmbedded = 9;
    if (value.GetType() & kTuple) {
        auto array = value.AsArray();
        WriteArray(array, array.GetSize());
    } else if (value.GetType() & kArray) {
        auto array = value.AsArray();
        const int count = array.GetSize();
        WriteSigned_c6d4a0(this, count);
        if (array.ElementKind() == kEmbedded && !member.unk18) {
            auto type = array.GetClass();
            const auto* name = type.GetName();
            const int index = static_cast<int>(Functionab5ab0(&classNames, name, 0));
            WriteSigned_c6d4a0(this, index);
        }
        WriteArray(array, count);
    } else {
        switch (value.GetType()) {
        case 1:
            WriteByteValue(static_cast<std::uint8_t>(value.AsInt()));
            break;
        case 2:
            WriteSigned_c6d4a0(this, value.AsInt());
            break;
        case 3:
            WriteReal(value.AsReal());
            break;
        case 4:
        case 6:
        case 7: {
            const int count = (value.GetType() - 3) * 4;
            const auto* data = value.AsVec(count);
            WriteReals(data, count);
            break;
        }
        case 8:
            WriteObjectIndex(value.GetObject());
            break;
        case kEmbedded:
            WriteEmbedded(*this, value.GetObject());
            break;
        case 10:
            WriteString(value.AsString());
            break;
        }
    }
}
