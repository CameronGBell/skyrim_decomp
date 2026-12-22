// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x340550 (reconstruction/unmapped/support/Obj340550.cpp).
// SPDX-License-Identifier: CC0-1.0
// Holder2635a0, Holder1578820, Content2635a0, Content1578820, content, Clear: STANDIN GUESS(low); two classes that are not known by name. The exception data of both has a terminate state around the call, so the clearing stands in a destructor of a member
#pragma once

// Empties itself when it goes.
class Content2635a0
{
public:
    ~Content2635a0() { Clear(); }

    void Clear();  // callee at 0xec1970
};

class Holder2635a0
{
public:
    ~Holder2635a0();

    Content2635a0 content;  // 00
};

// Empties itself when it goes.
class Content1578820
{
public:
    ~Content1578820() { Clear(); }

    void Clear();  // callee at 0x1578890
};

class Holder1578820
{
public:
    ~Holder1578820();

    Content1578820 content;  // 00
};
