// Source exposure: mixed (the pinned image listing; the sources of the included unmapped/support/FreeFunction_13837b0.h, labelled there; a sibling decompilation with a body that resembles BSTOptional::operator=; nothing was adapted from it).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ServiceSetting_12fa000, ServiceSettings_12f9fd0, services, port, unk924: GUESS(low) STANDIN; partial views, as in the merged unmapped/support/ServiceSettings_12f9fd0.h
// Fill, name, unk810, a_index, a_text, a_port, a_number, setting, AssignFixedString13837b0, a_string: GUESS(low)
// BSTOptional, operator=, value, hasValue, a_value: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a10000_4_o2.cpp:19 resembles BSTOptional::operator= (CC0-1.0); nothing was adapted from it
// FixedString_13837b0: from unmapped/support/FreeFunction_13837b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_13837b0.h"

// A value that knows whether it has been set.
template <class T>
struct BSTOptional
{
    // Gives the held value a new one, or makes the first one.
    BSTOptional& operator=(const T& a_value)
    {
        if (hasValue) {
            value = a_value;
        } else {
            new (&value) T(a_value);
            hasValue = true;
        }
        return *this;
    }

    T    value;     // 00
    bool hasValue;  // 04
};

// Fills a_string from a_text; a unit in unmapped/support declares the function at this address as the constructor of the string, here it works on a string that exists.
void AssignFixedString13837b0(FixedString_13837b0& a_string, const char* a_text);  // callee at 0x13837b0

// One service of the settings the service client is started with.
// RULE-EXCEPTION: R1, partial view: the merged class has the number and its flag as two members; Fill tests the flag to assign the number or to make the first one, so here they are one optional value.
class ServiceSetting_12fa000
{
public:
    FixedString_13837b0       name;           // 000
    std::uint8_t              unk810[0x110];  // 810
    std::uint16_t             port;         // 920
    BSTOptional<std::int32_t> unk924;         // 924
};
static_assert(offsetof(ServiceSetting_12fa000, unk924) == 0x924, "ServiceSetting_12fa000::unk924 offset");
static_assert(sizeof(ServiceSetting_12fa000) == 0x930, "ServiceSetting_12fa000 size");

// The settings of the twenty services.
// RULE-EXCEPTION: R1, partial view: it holds the record above.
class ServiceSettings_12f9fd0
{
public:
    // Sets the name, the port and the number of the service at a_index.
    void Fill(std::int32_t a_index, const char* a_text, std::uint16_t a_port, std::int32_t a_number);

    ServiceSetting_12fa000 services[20];  // 000
};
