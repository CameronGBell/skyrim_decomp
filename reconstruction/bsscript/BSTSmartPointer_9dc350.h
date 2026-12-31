// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original declarations with labelled names and interface order.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointer, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::pointer, BSFixedString::entry: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);
    ~BSFixedString();

private:
    const char* entry;  // 00
};

template <class T>
class BSTSmartPointer
{
public:
    T* get() const noexcept { return pointer; }
    T* operator->() const noexcept { return pointer; }

private:
    T* pointer;  // 000
};
