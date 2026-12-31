// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TagfileWriter_c6d670, WriteObjectIndex, Resolve, objectIndices, objects, unk88, replacedIndices, replacements, unk18, unk80, ObjectEntry, unk00, index, a_object, handle, resolved, slot, kNotFound: GUESS(low); CrashLogger names the callee Writer::writeInt
// DataClass_c6d670: STANDIN GUESS(low); hkDataClass with the two functions this unit calls
// DataClass_c6d670::GetName, DataObject_c6d670::GetClass, WriteObjectNow, WriteObjectData, classNames, unk50, a_entry: GUESS(low)
// GetNumMembers, GetAllMembers, GetMember, WriteValue, ReadBitfield, a_members, a_name, a_value, a_member, a_flags, a_bytes, a_numBytes, offset, memberFlags, unk70: GUESS(low)
// hkTempArray: declared in bshavok/DataObjectWriter_c70790.h, labelled there; MemberInfo and hkDataObjectMember from bshavok/hkDataObjectMember_c5acb0.h
// hkCachedHashMap, Functionab5ab0: from the included headers, labelled there
// DataObject_c6d670: STANDIN GUESS(low); hkDataObject with the two functions the merged hkDataObjectImpl_c5bbc0.h leaves out
// DataObject_c6d670::operator!=, DataObject_c6d670::GetHandle, DataObject_c6d670::IsEmpty, impl, a_impl, a_other: GUESS(low)
// hkDataClassImpl, hkDataObjectImpl: EXE_RTTI STANDIN; declared only
// PairMapc6bf10, StreamWriterAb7940, WriteSigned_c6d4a0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_c6d4a0.h"
#include "unmapped/support/PairMapc6bf10.h"
#include "bshavok/Objada4e0.h"

class hkDataClassImpl;
class hkDataObjectImpl;
struct MemberInfo;
class hkDataObjectMember;
struct Arrayc6cf30;
template <class T>
class hkTempArray;

// Spreads the bits of a bit field over one flag each.
void ReadBitfield(hkTempArray<bool>& a_flags, const char* a_bytes, int a_numBytes);  // callee at 0xc6bc60

// The class of a data object.
class DataClass_c6d670
{
public:
    ~DataClass_c6d670();          // callee at 0xc5b3e0
    const char* GetName() const;  // callee at 0xc5b400

    int  GetNumMembers() const;                                    // callee at 0xc5b530
    void GetAllMembers(hkTempArray<MemberInfo>& a_members) const;  // callee at 0xc5b560

    hkDataClassImpl* impl;  // 00
};

// Holds one reference to the implementation of a data object.
class DataObject_c6d670
{
public:
    explicit DataObject_c6d670(hkDataObjectImpl* a_impl);  // callee at 0xc5a8f0
    DataObject_c6d670(const DataObject_c6d670& a_other);   // callee at 0xc5a910
    ~DataObject_c6d670();                                  // callee at 0xc5aa10

    bool operator!=(const DataObject_c6d670& a_other) const;  // callee at 0xc5a9f0

    PairMapc6bf10::Key GetHandle() const;  // callee at 0xc5adb0, compared as DataObject_c5adb0::GetHandle
    int                IsEmpty() const;    // callee at 0xc5ae30, compared as StateQueries::IsEmpty_c5ae30
    DataClass_c6d670   GetClass() const;   // callee at 0xc5ae00
    hkDataObjectMember   GetMember(const char* a_name) const;  // callee at 0xc5ad80

    hkDataObjectImpl* impl;  // 00
};

// Writes objects to a tagfile, in which an object refers to another one by its index.
class TagfileWriter_c6d670 : public StreamWriterAb7940
{
public:
    struct ObjectEntry
    {
        std::uint8_t unk00[0x10];  // 00
        std::int32_t offset;       // 10, of its member flags
        std::int32_t index;        // 14
    };

    void WriteObjectIndex(const DataObject_c6d670& a_object);  // compared: 0xc6d670
    // Writes the tag of an object, the number of its class name and then its members.
    void WriteObjectNow(const DataObject_c6d670& a_object);                         // compared: 0xc6d530
    void WriteObjectData(const DataObject_c6d670& a_object, ObjectEntry& a_entry);  // compared: 0xc6b6c0

    void WriteValue(const hkDataObjectMember& a_value, const MemberInfo& a_member);  // compared: 0xc6cf30

    // WriteArray, WriteByteValue, WriteString, WriteReal, WriteReals, Arrayc6cf30, array, count, value, text, values: GUESS(low)
    void WriteArray(const Arrayc6cf30& array, int count); // callee at 0xc6afb0
    // Caller-side promotion of one byte. StreamWriterAb7940::WriteByte consumes only the low byte.
    void WriteByteValue(int value); // callee at 0xab7940
    void WriteString(const char* text); // callee at 0xc6d840
    void WriteReal(float value); // callee at 0xab7a90
    void WriteReals(const float* values, int count); // callee at 0xab7bf0

    // The object that is written in the place of the given one, or the given one itself.
    inline DataObject_c6d670 Resolve(const DataObject_c6d670& a_object) const
    {
        if (unk88 && !a_object.IsEmpty()) {
            const PairMapc6bf10::Key handle = a_object.GetHandle();
            const std::int32_t slot = replacedIndices.Functionc6bf10(handle, kNotFound);
            if (slot != -1) {
                return DataObject_c6d670(replacements[slot]->impl);
            }
        }
        return DataObject_c6d670(a_object);
    }

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    std::uint64_t       unk18[4];         // 18
    hkCachedHashMap     classNames;       // 38, the number of each class name
    std::uint64_t       unk50;            // 50
    PairMapc6bf10       objectIndices;    // 58
    const char*         memberFlags;      // 68
    std::uint64_t       unk70;            // 70
    ObjectEntry*        objects;          // 78
    std::uint64_t       unk80;            // 80
    void*               unk88;            // 88
    PairMapc6bf10       replacedIndices;  // 90
    DataObject_c6d670** replacements;     // A0
};
static_assert(sizeof(TagfileWriter_c6d670::ObjectEntry) == 0x18, "ObjectEntry size");
static_assert(offsetof(TagfileWriter_c6d670, objectIndices) == 0x58, "objectIndices offset");
static_assert(offsetof(TagfileWriter_c6d670, objects) == 0x78, "objects offset");
static_assert(offsetof(TagfileWriter_c6d670, unk88) == 0x88, "unk88 offset");
static_assert(offsetof(TagfileWriter_c6d670, replacements) == 0xA0, "replacements offset");
