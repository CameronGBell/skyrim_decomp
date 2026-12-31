// Source exposure: mixed (pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xc65fb0 GetStoredSize
// CI hash: 0xc65fb0 ?GetStoredSize@@YAHHHPEBVhkClass@@H@Z
#include "FreeFunction_c65fb0.h"

// Map a reflected type to its storage code, including the tuple flag.
int GetStoredSize(int a_type, int a_subtype, const hkClass* a_class, int a_tupleSize)
{
    enum {
        kByte = 4,
        kMemberArray = 0x16,
        kEnum = 0x18,
        kStructStorage = 0x18,
        kStruct = 0x19,
        kMemberSimpleArray = 0x1A,
        kMemberHomogeneousArray = 0x1B,
        kFlags = 0x1F,
        kIndirect = 0x10,
        kTuple = 0x20
    };

    // Enums and flags use the storage of their underlying type.
    if (a_type == kEnum || a_type == kFlags) {
        a_type = a_subtype;
        a_subtype = 0;
    }

    int size = g_storedSizes[a_type];
    if (size == kIndirect) {
        switch (a_subtype) {
        // The ordinary subtype cases all use the same table.
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
            size = g_storedSizes[a_subtype] | kIndirect;
            break;
        case kByte:
            size = kIndirect | 1;
            break;
        case kStruct:
            {
                int extra = 1;
                for (int i = 0; i < a_class->GetNumMembers(); ++i) {
                    const int member = a_class->GetMember(i)->type;
                    if (member == kMemberArray ||
                        static_cast<unsigned int>(member - kMemberSimpleArray) <= kMemberHomogeneousArray - kMemberSimpleArray) {
                        extra = 0;
                        break;
                    }
                }
                size = kStructStorage + extra;
            }
            break;
        }
    }
    return a_tupleSize ? size | kTuple : size;
}
