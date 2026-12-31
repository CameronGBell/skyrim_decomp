// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing and its run-time type information; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling-build symbol names and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a90000_b_f4.cpp:236
// 0x1159930 hkObjectSerialize::writeObject
// CI hash: 0x1159930 ?writeObject@hkObjectSerialize@@SAHPEAVhkDisplaySerializeOStream@@EPEBXAEBVhkClass@@AEAV?$hkPointerMap@PEBXPEBVhkClass@@@@_N44PEBVhkVtableClassRegistry@@PEAVCache@hkPlatformObjectWriter@@V?$hkFlags@W4ObjectCopierFlagBits@hkObjectCopier@@I@@@Z
// Adapted bodies: hkObjectSerialize::writeObject, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// layout, fixups, actual, buffer, stream, bytes, total, childClass, childObject, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkOwningArray, ContainerArray, Reserve: from bshavok/hkOwningArray.h and ContainerArray.h, labelled there
// kFailed: GUESS(low)
#include "hkObjectSerialize_1159930.h"

#include "bshavok/hkOwningArray.h"

namespace
{
    constexpr int kFailed = -1;
}

// Starts at the end of the array and keeps a zero behind the last element. bshavok/hkArrayStreamWriter_aaf460.cpp defines this
// constructor as an ordinary function, because the original also has it as one; here the original has it inline, so it is given
// again. A program with both units needs one inline definition in the header.
inline hkArrayStreamWriter::hkArrayStreamWriter(hkArray<char>* a_array, ArrayOwnership a_ownership) :
    array(a_array),
    offset(a_array->_size),
    ownership(a_ownership)
{
    static_cast<ContainerArray<char>*>(array)->Reserve(array->_size + 1);  // the arrays given to it here are of this type
    array->_data[array->_size] = 0;
}

// The class goes out before its first object, and an object before the ones it points to.
int hkObjectSerialize::writeObject(hkDisplaySerializeOStream* a_outStream, std::uint8_t a_preObjectToken, const void* a_data, const hkClass& a_klass,
    hkPointerMap<const void*, const hkClass*>& a_writtenObjects, bool a_writePacketSize, bool a_recur, bool a_writeClass,
    const hkVtableClassRegistry* a_classRegistry, hkPlatformObjectWriter::Cache* a_cache, CopierFlags a_flags)
{
    hkStructureLayout          layout(g_win32Rules19e62c0);
    hkOwningArray<GlobalFixup> fixups;
    if (!a_classRegistry) {
        a_classRegistry = g_vtableClasses3270910;
    }

    // An object may be of a class derived from the one the caller knows.
    const hkClass* actual = &a_klass;
    if (a_classRegistry && a_klass.hasVtable()) {
        actual = a_classRegistry->getClass(a_data);
        if (!actual) {
            actual = &a_klass;
        }
    }
    if (a_writeClass && !a_writtenObjects.hasKey(actual) && a_data != actual) {
        writeObject(a_outStream, a_preObjectToken, actual, g_class325b1b0, a_writtenObjects, a_writePacketSize, true, true, a_classRegistry, a_cache, a_flags);
    }
    if (a_writtenObjects.hasKey(a_data)) {
        return 0;
    }
    a_writtenObjects.insert(hkContainerHeapAllocator::getAllocator(), a_data, actual);

    hkOwningArray<char> buffer;
    hkArrayStreamWriter stream(&buffer, hkArrayStreamWriter::kReference);
    // The address of an object is also the number it is known by on the other side.
    const int bytes = writeObject(&stream, layout, reinterpret_cast<std::uint64_t>(a_data), a_data, *actual, fixups, a_cache, a_flags);
    if (bytes != buffer._size || bytes < 1) {
        return kFailed;
    }

    int total = bytes + static_cast<int>(sizeof(a_preObjectToken));
    if (a_writePacketSize) {
        a_outStream->Write32(total);
    }
    a_outStream->Write8u(a_preObjectToken);
    a_outStream->writeRaw(buffer._data, buffer._size);
    if (a_recur) {
        for (std::int32_t i = 0; i < fixups._size; ++i) {
            const hkClass* childClass = fixups._data[i].klass;
            const void*    childObject = fixups._data[i].data;
            if (childClass) {
                // NOTE: original adds the answer without a test, so a child that failed lowers the total by one.
                total += writeObject(a_outStream, a_preObjectToken, childObject, *childClass, a_writtenObjects, a_writePacketSize, true, a_writeClass,
                    a_classRegistry, a_cache, a_flags);
            }
        }
    }
    return total;
}
