// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original; explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x139730 std::basic_stringstream<char>::`vbase destructor'
// 0x13ac50 std::basic_stringstream<char>::`scalar deleting destructor'
// CI hash: 0x139730 ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
// CI hash: 0x13ac50 ??_G?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BasicStringStream_139730.h"

// The compared function comes with the destructor. It destroys a complete object: the stream with its basic_stringbuf,
// then basic_iostream, then the virtual base basic_ios.
// The deleting form that comes with it destroys the object the same way and frees it with the program's own operator delete if asked.
template std::basic_stringstream<char>::~basic_stringstream();
