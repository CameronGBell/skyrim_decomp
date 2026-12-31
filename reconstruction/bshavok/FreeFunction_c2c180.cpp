// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, the sources named there).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2c180 FreeFunction_c2c180
// CI hash: 0xc2c180 ?FreeFunction_c2c180@@YA?AUhkBool@@PEBX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_1_o2.cpp:399
// Adapted bodies: FreeFunction_c2c180 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0); here the registry comes from a global.
// data, registry, offset, i, header, section, position, object, signature, klass: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Other labels: FreeFunction_c2c180.h.
#include "FreeFunction_c2c180.h"

// Only the first part with the name of the type list is read; without one the file is refused.
hkBool FreeFunction_c2c180(const void* data)
{
    hkClassNameRegistry* registry = g_typeRegistry3260f70->getClassNameRegistry();
    int                  offset = 0;

    const hkPackfileHeader*        header = static_cast<const hkPackfileHeader*>(data);
    const hkPackfileSectionHeader* section = header->getSectionHeader(data, 0);

    for (int i = 0; i < header->m_numSections; ++i, ++section) {
        if (strCmp(section->m_sectionTag, g_typesSection20c8bd8) == 0) {
            // Filling at the end of the list that is shorter than a record ends the walk here, longer filling at the test for 0xFF.
            while (offset < section->m_localFixupsOffset - kRecordOverhead) {
                const int               position = section->m_dataStart + offset;
                const hkPackfileObject* object = reinterpret_cast<const hkPackfileObject*>(static_cast<const char*>(data) + position);
                const unsigned int      signature = object->m_signature;
                if (object->m_name[0] == 0xFF) {
                    break;
                }
                if (object->m_type != kClassRecordType) {
                    return false;
                }
                const hkClass* klass = registry->GetClassByName(reinterpret_cast<const char*>(object->m_name));
                if (!klass) {
                    return false;
                }
                if (signature != klass->getSignature(0)) {
                    return false;
                }
                offset += hkString::strLen(reinterpret_cast<const char*>(object->m_name)) + kRecordOverhead;
            }
            return true;
        }
    }
    return false;
}
