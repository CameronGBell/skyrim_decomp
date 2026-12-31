// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Arrayc6cf30, ElementKind, GetClass: GUESS(low) STANDIN
// WriteEmbedded, writer, value, member, type, data, array, count, name, index, object, kTuple, kArray, kEmbedded: GUESS(low)
// TagfileWriter_c6d670, WriteValue, DataObject_c6d670 and the writer operations are labelled in TagfileWriter_c6d670.h.
#pragma once
#include "bshavok/TagfileWriter_c6d670.h"
#include "bshavok/hkDataObjectMember_c5acb0.h"
#include "bshavok/FreeFunction_c66110.h"

struct Arrayc6cf30 : DataArrayc66110
{
    int ElementKind() const; // callee at 0xc5b1e0
    DataClass_c6d670 GetClass() const; // callee at 0xc5b1f0
};

// Assumes all embedded objects have already been collected in the index.
// forced inline: hot path, one lookup for each embedded object written
__forceinline void WriteEmbedded(TagfileWriter_c6d670& writer, const DataObject_c6d670& object)
{
    const int index = static_cast<int>(writer.objectIndices.Functionc6bf10(object.GetHandle(), writer.kNotFound));
    writer.WriteObjectData(object, writer.objects[index]);
}
