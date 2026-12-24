// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object1461ae0, Release_1465bf0, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05: GUESS(low) STANDIN; the class is not identified
// The stored table also holds the deleting destructor reconstructed as Obj14630c0.
#pragma once

// A partial view of an abstract class; its fields are only used by Release_1465bf0.
class Object1461ae0
{
public:
    virtual void Unk00() = 0;  // 00
    virtual void Unk01() = 0;  // 01
    virtual void Unk02() = 0;  // 02
    virtual void Unk03() = 0;  // 03
    virtual void Unk04() = 0;  // 04
    virtual void Unk05() = 0;  // 05
    virtual ~Object1461ae0();  // 06; compared: 0x1461ae0

private:
    void Release_1465bf0();  // callee at 0x1465bf0, declared only
};
