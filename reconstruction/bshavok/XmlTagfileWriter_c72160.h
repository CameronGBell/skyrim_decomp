// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// XmlTagfileWriter_c72160: GUESS(low); the class that writes a tagfile as text. The merged XmlArrayWriter_c71ce0.h is a view of its first member only
// hkOstream: EXE_RTTI STANDIN; the layout of the merged hkOstream_aaee40.h, which has neither this constructor nor printf
// writer: GUESS(low); as in that header
// hkDataWorld: EXE_RTTI STANDIN; the slots of TagfileArchive_c6d750.h, whose object and class types have no names in common with DataObjectWriter_c70790.h
// WriteContents, WriteClass, WriteObjectNow, indentation, objects, StreamTarget_c72160, GetWorld, GetName, FindObject, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, printf, a_target, a_format, a_handle, a_object, a_class, a_stream: GUESS(low)
// g_xmlHeader, g_openTagfileFormat, g_openObjectFormat, g_closeObjectFormat, g_closeTagfile: GUESS(low)
// CharBuffer_c71500, DataObjectWriter_c70790, DataObject_c70790, DataClass_c70790, DataHandle_c70790: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CharBuffer_c71500.h"
#include "DataObjectWriter_c70790.h"

// Where the characters of a text stream go.
class StreamTarget_c72160;

class hkOstream : public hkReferencedObject
{
public:
    explicit hkOstream(StreamTarget_c72160* a_target);  // callee at 0xaaeca0
    ~hkOstream() override;                              // callee at 0xaaeed0
    hkOstream& printf(const char* a_format, ...);       // callee at 0xaaf360

    hkReferencedObject* writer;  // 10
};
static_assert(offsetof(hkOstream, writer) == 0x10, "hkOstream::writer offset");

// What holds data objects and their classes.
class hkDataWorld : public hkReferencedObject
{
public:
    virtual void              Unk01();                                              // 01
    virtual void              Unk02();                                              // 02
    virtual void              Unk03();                                              // 03
    virtual void              Unk04();                                              // 04
    virtual void              Unk05();                                              // 05
    virtual void              Unk06();                                              // 06
    virtual void              Unk07();                                              // 07
    virtual void              Unk08();                                              // 08
    virtual void              Unk09();                                              // 09
    virtual DataObject_c70790 FindObject(const DataHandle_c70790& a_handle) const;  // 0A
};

// Writes data objects as a tagfile in text form.
class XmlTagfileWriter_c72160
{
public:
    // Writes the classes and then the objects, each under its number.
    void WriteContents(const DataObject_c70790& a_object, StreamTarget_c72160* a_target);  // compared: 0xc72160

    void WriteClass(const DataClass_c70790& a_class, hkOstream& a_stream);        // callee at 0xc71e60
    void WriteObjectNow(const DataObject_c70790& a_object, hkOstream& a_stream);  // callee at 0xc72500

    CharBuffer_c71500       indentation;  // 00
    DataObjectWriter_c70790 objects;     // 18
};
static_assert(offsetof(XmlTagfileWriter_c72160, objects) == 0x18, "objects offset");

extern const char g_xmlHeader[];          // data at 0x1a19168
extern const char g_openTagfileFormat[];  // data at 0x1a19190, with the version
extern const char g_openObjectFormat[];   // data at 0x1a19130, with the indentation, the number and the class name
extern const char g_closeObjectFormat[];  // data at 0x1a19158, with the indentation
extern const char g_closeTagfile[];       // data at 0x1a191b0
