// Source exposure: mixed (the pinned image listing and shared declarations with CrashLogger PDB, symbol map, CommonLibSSE-NG and sibling names).
// Code origin: original reconstruction using shared project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc6e6b0 Objc6e6b0::Functionc6e6b0
// Adapted bodies: none
// CI hash: 0xc6e6b0 ?Functionc6e6b0@Objc6e6b0@@QEAAHHAEAUArrayc6e6b0@@@Z
#include "Objc6e6b0.h"

namespace
{
    // Retain a node in the reader. Growth is assumed to succeed.
    inline void Append(hkArray<StoredNodec6e6b0>& nodes, const Node_cbd1f0& object)
    {
        if (nodes._size == (nodes._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(g_heap20bce08, &nodes, sizeof(StoredNodec6e6b0));
        }
        new (nodes._data + nodes._size) StoredNodec6e6b0(object);
        ++nodes._size;
    }
}

// Read the XML elements of a homogeneous array and remember inline objects for later references.
// Assumes count fits the array and the element type stays fixed during the read.
int Objc6e6b0::Functionc6e6b0(int count, Arrayc6e6b0& array)
{
    switch (array.ElementType()) {
    case 1:
    case 2:
        return ReadInts(array.ElementType() == 1 ? g_tag1 : g_tag2, &array);
    case 3:
        return ReadRealArray(g_tag3, &array);
    case 4:
    case 6:
    case 7: {
        const int length = (array.ElementType() - 3) * 4;
        for (int i = 0; i < count; ++i) {
            SkipWhiteSpace();
            float values[16];
            if (ReadVector(values, length)) {
                return 1;
            }
            array.GetElem(i).SetVector(values, length);
        }
        break;
    }
    case 10:
        for (int i = 0; i < count; ++i) {
            SkipWhiteSpace();
            const char* value;
            if (ReadText(value)) {
                return 1;
            }
            array.GetElem(i).SetString(value);
        }
        break;
    case 9:
        for (int i = 0; i < count; ++i) {
            SkipWhiteSpace();
            auto object = array.GetElem(i).AsObject();
            Append(nodes, object);
            const int status = ReadObject(object);
            if (status) {
                return status;
            }
        }
        break;
    case 8:
        for (int i = 0; i < count; ++i) {
            auto value = array.GetElem(i);
            ReadReference(value);
        }
        break;
    default:
        return 1;
    }
    SkipWhiteSpace();
    return 0;
}
