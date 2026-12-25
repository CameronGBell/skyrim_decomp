// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QuotedText, Append_13d4d20, Get, heap, length, inlineText, FieldName, FieldNameList, Append_1379590, Add, count, items, ServiceRequestBase_13d41d0, HideRequestValue, HideRequestList, HideResponseValue, HideResponseList, unk00008, hiddenRequestValues, hiddenRequestLists, hiddenResponseValues, hiddenResponseLists, g_quoteMark_1b588fc: GUESS(low) STANDIN
// Reader, IsValid, Next, list, field, a_list: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "ServiceRequest.h"

extern const char g_quoteMark_1b588fc[];  // 0x1b588fc, one quotation mark

// A narrow text with room for 99 characters in place; longer text moves to the heap block.
// InlineText in ServiceRequest.h has the same members, but its constructor counts wide characters.
class QuotedText
{
public:
    // Starts as a copy of a_text.
    explicit QuotedText(const char* a_text) :
        length(0)
    {
        inlineText[0] = 0;
        heap.Clear();
        Append_13d4d20(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
    }

    void Append_13d4d20(const char* a_text, std::size_t a_count);

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const char* Get() const
    {
        const std::size_t heapSize = heap.Size();
        return heapSize > 0 ? heap.begin : inlineText;
    }

    HeapBlock<char> heap;              // 00
    std::size_t     length;            // 18
    char            inlineText[0x64];  // 20
};
static_assert(sizeof(QuotedText) == 0x88, "QuotedText size");

// The name of a field as it stands in a message, quotes included, with room for 31 characters.
class FieldName : public FixedText<0x20>
{
public:
    // Starts as a copy of a_text.
    explicit FieldName(const char* a_text)
    {
        length = 0;
        text[0] = 0;
        NullCheckedLogForwarders::Wrap13d4bc0(this, a_text);
    }

    // Copies the other name, which stays as it is.
    FieldName(FieldName&& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        Append_1379590(a_other.text, a_other.length);
    }

    void Append_1379590(const char* a_text, std::size_t a_count);
};
static_assert(sizeof(FieldName) == 0x30, "FieldName size");

// Up to Room field names, kept in place.
template <std::size_t Room>
class FieldNameList
{
public:
    // Adds a_name at the end; a full list stays as it is.
    void Add(FieldName&& a_name)
    {
        const std::size_t newCount = count + 1;
        if (newCount <= Room) {
            new (&items[newCount - 1]) FieldName(std::move(a_name));
            ++count;
        }
    }

    // Goes through the names from the first to the last.
    struct Reader
    {
        // Starts at the first name.
        explicit Reader(const FieldNameList& a_list) :
            list(&a_list),
            field(a_list.items)
        {
        }

        // Tells whether there is a name here. With the comparison returned directly, 0x1376c50 does not match.
        bool IsValid() const
        {
            if (field < list->items + list->count) {
                return true;
            }
            return false;
        }

        // Goes on to the next name.
        void Next() { ++field; }

        const FieldNameList* list;   // 00
        const FieldName*     field;  // 08
    };

    std::size_t count;  // 000

    // Only the first `count` names exist.
    union
    {
        FieldName items[Room];  // 008
    };
};
static_assert(sizeof(FieldNameList<10>) == 0x1E8, "FieldNameList size");

// ServiceRequestBase with the lists of fields whose values are replaced by stars when the message is logged.
// guess: the last two lists do for the answer what the first two do for the request.
// ServiceRequest.h keeps this part as unnamed bytes (unk01378), so the class there cannot express these functions.
class ServiceRequestBase_13d41d0
{
public:
    virtual ~ServiceRequestBase_13d41d0();  // 00

    void HideRequestList(const char* a_field);    // compared: 0x13d41d0
    void HideRequestValue(const char* a_field);   // at 0x13d4330, declared only
    void HideResponseList(const char* a_field);   // at 0x13d4490, declared only
    void HideResponseValue(const char* a_field);  // at 0x13d45f0, declared only

    std::uint8_t      unk00008[0x217F0];     // 00008
    FieldNameList<10> hiddenRequestValues;   // 217F8
    FieldNameList<10> hiddenRequestLists;    // 219E0
    FieldNameList<10> hiddenResponseValues;  // 21BC8
    FieldNameList<10> hiddenResponseLists;   // 21DB0
};
static_assert(offsetof(ServiceRequestBase_13d41d0, hiddenRequestValues) == 0x217F8, "hiddenRequestValues offset");
static_assert(offsetof(ServiceRequestBase_13d41d0, hiddenRequestLists) == 0x219E0, "hiddenRequestLists offset");
static_assert(offsetof(ServiceRequestBase_13d41d0, hiddenResponseValues) == 0x21BC8, "hiddenResponseValues offset");
static_assert(offsetof(ServiceRequestBase_13d41d0, hiddenResponseLists) == 0x21DB0, "hiddenResponseLists offset");
