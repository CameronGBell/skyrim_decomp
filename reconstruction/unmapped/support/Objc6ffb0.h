// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction from the pinned image listing. The array element and member share a writer in this change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// XmlValueWriter_c6ffb0, Objc6ffb0, Arrayc70340, Streamc70340, Textc70340: GUESS(low) STANDIN; views for tagfile output.
// Object, Array, Write, Replace, data, storage, WriteValue, WriteReal, WriteVector, WriteArray, Dedent, FindNumberc70340: GUESS(low)
// g_integerFormatc70340, g_numberFormatc70340, g_indentFormatc70340, g_itemBeginc70340, g_itemEndc70340: GUESS(low)
// g_unescapedAc70340, g_unescapedBc70340, g_unescapedCc70340, g_escapedAc70340, g_escapedBc70340, g_escapedCc70340: GUESS(low)
// ElemHandle_c6f280, XmlTagfileWriter_c72160, DataArrayc66110 and hkTempArray: shared declarations labelled in the included headers.
// g_nullElement: as in bshavok/XmlArrayWriter_c71ce0.h, which declares another hkOstream.
#pragma once

#include "bshavok/XmlTagfileWriter_c72160.h"
#include "bshavok/FreeFunction_c66110.h"
#include "bshavok/XmlRealArrayReader_c6f280.h"

struct Arrayc70340;

// Use the writer's counted object handle in place of the reader's Node_cbd1f0.
// Array element handle.
struct Objc6ffb0 : ElemHandle_c6f280
{
    DataObject_c70790 Object() const; // 0xc5b010
    Arrayc70340 Array() const;        // 0xc5b050
};

struct Arrayc70340 : DataArrayc66110
{
    Objc6ffb0 operator[](int index) const; // 0xc5b1a0
};

struct Streamc70340 : hkOstream
{
    void Write(const char* data, int length); // 0xaaf340
};

// The shared hkStringBuf declaration includes a conflicting allocator and lacks string replacement.
struct Textc70340
{
    explicit Textc70340(const char* text); // 0xaad370
    int Replace(const char* from, const char* to, int mode); // 0xaae870

    hkTempArray<char> data;
    char storage[128];
};

template <class Value>
struct XmlValueWriter_c6ffb0 : XmlTagfileWriter_c72160
{
    void WriteValue(const Value& item, Streamc70340& stream);
    void WriteReal(hkOstream& stream, float value); // 0xc72390
    void WriteVector(hkOstream& stream, const float* values, int count); // 0xc72790
    void WriteArray(const DataArrayc66110& array, hkOstream& stream); // 0xc71ce0
    void Dedent(); // 0xc71490
};

unsigned FindNumberc70340(const HandleMap_c70790& indices, const DataObject_c70790& object); // 0xc71150

extern const char g_integerFormatc70340[];
extern const char g_numberFormatc70340[];
extern const char g_indentFormatc70340[];
extern const char g_itemBeginc70340[];
extern const char g_itemEndc70340[];
extern const char g_nullElement[];
extern const char g_unescapedAc70340[];
extern const char g_unescapedBc70340[];
extern const char g_unescapedCc70340[];
extern const char g_escapedAc70340[];
extern const char g_escapedBc70340[];
extern const char g_escapedCc70340[];

// Write a single tagfile value. Compound children are indented one level.
template <class Value>
void XmlValueWriter_c6ffb0<Value>::WriteValue(const Value& item, Streamc70340& stream)
{
    switch (item.GetType()) {
    case 1:
    case 2:
        stream.printf(g_integerFormatc70340, item.AsInt());
        break;
    case 3:
        WriteReal(stream, item.AsReal());
        break;
    case 4:
    case 6:
    case 7: {
        int count = 4 * (item.GetType() - 3);
        WriteVector(stream, item.AsVec(count), count);
        break;
    }
    case 8:
        stream.printf(g_numberFormatc70340, FindNumberc70340(objects.indices, item.Object()));
        break;
    case 9:
        WriteObjectNow(item.Object(), stream);
        stream.printf(g_indentFormatc70340, indentation.text._data);
        break;
    case 17:
    case 18:
    case 19:
    case 20:
    case 22:
    case 23:
    case 24:
    case 26:
    case 33:
    case 34:
    case 35:
    case 36:
    case 38:
    case 39:
    case 40:
    case 42:
        indentation.Extend();
        WriteArray(item.Array(), stream);
        Dedent();
        stream.printf(g_indentFormatc70340, indentation.text._data);
        break;
    case 25:
    case 41: {
        Arrayc70340 array = item.Array();
        indentation.Extend();
        for (int i = 0; i < array.GetSize(); ++i) {
            stream.printf(g_itemBeginc70340, indentation.text._data);
            WriteObjectNow(array[i].Object(), stream);
            stream.printf(g_itemEndc70340, indentation.text._data);
        }
        Dedent();
        stream.printf(g_indentFormatc70340, indentation.text._data);
        break;
    }
    case 10: {
        const char* value = item.AsString();
        if (value) {
            Textc70340 text(value);
            const int replaceAll = 1;
            text.Replace(g_unescapedAc70340, g_escapedAc70340, replaceAll);
            text.Replace(g_unescapedBc70340, g_escapedBc70340, replaceAll);
            text.Replace(g_unescapedCc70340, g_escapedCc70340, replaceAll);
            stream.Write(text.data._data, text.data._size - 1);
        } else {
            stream.printf(g_nullElement);
        }
        break;
    }
    }
}
