// Source exposure: mixed (the pinned image listing and shared declarations with CrashLogger PDB, symbol map, CommonLibSSE-NG and sibling names).
// Code origin: original reconstruction using shared project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc69610 Objc69610::Functionc69610
// Adapted bodies: none
// CI hash: 0xc69610 ?Functionc69610@Objc69610@@QEAAXAEAUMemberc69610@@AEBUMemberInfo@@@Z
#include "Objc69610.h"

// Read a single reflected member. The input must provide valid class indices and complete values.
void Objc69610::Functionc69610(Memberc69610& member, const MemberInfo& info)
{
    if (info.type & 0x20) {
        Objectc69610 object(member.object);
        Arrayc69610 array(factory->Create(object, info));
        ReadArray(array, info.size);
    } else if (info.type & 0x10) {
        MemberInfo data = info;
        const int count = ReadInt();
        if (member.GetType() == 0x19 && !info.unk18) {
            const int index = ReadInt();
            data.unk18 = classes[index];
        }
        Objectc69610 object(member.object);
        Arrayc69610 array(factory->Create(object, data));
        array.Resize(count);
        ReadArray(array, count);
    } else {
        switch (info.type) {
        case 1: {
            unsigned char value;
            stream.Read(&value, 1, 1);
            member.SetInt(value);
            break;
        }
        case 2:
            member.SetLong(ReadLong());
            break;
        case 3: {
            float value;
            stream.Read(&value, sizeof(value), 1);
            member.SetReal(value);
            break;
        }
        case 4:
        case 6:
        case 7: {
            float values[16];
            const int n = (info.type - 3) * 4;
            for (int i = 0; i < n; ++i) {
                float value;
                stream.Read(&value, sizeof(value), 1);
                values[i] = value;
            }
            member.SetVector(values, n);
            break;
        }
        case 9:
            if (version >= 2) {
                member.SetObject(ReadObject(3, info.unk18));
                break;
            }
            // Older streams encode objects as member references.
        case 8:
            ReadMember(member);
            break;
        case 10:
            member.SetString(ReadString());
            break;
        }
    }
}
