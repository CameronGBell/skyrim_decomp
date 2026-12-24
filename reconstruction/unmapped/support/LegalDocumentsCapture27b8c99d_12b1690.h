// Source exposure: mixed (executable RTTI; the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of std::_Func_impl_no_alloc, types as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BNetResult, BSPlatform::BSLegalDocument, BSTArray, BSTArrayHeapAllocator: EXE_RTTI; names and kinds from the std::function table's type name
// std::_Func_impl_no_alloc::_Do_call: the toolchain's own <functional>
// BSLegalDocumentArray, LegalDocumentsCapture27b8c99d, result, documents, CopyLegalDocuments_575240, a_result, a_documents, a_source, a_target: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <functional>

template <class T, class Allocator>
class BSTArray;

class BSTArrayHeapAllocator;

namespace BSPlatform
{
    enum BNetResult : int;
    class BSLegalDocument;
}

using BSLegalDocumentArray = BSTArray<BSPlatform::BSLegalDocument, BSTArrayHeapAllocator>;

// Copies the elements of the first array over the second.
void CopyLegalDocuments_575240(const BSLegalDocumentArray& a_source, BSLegalDocumentArray& a_target);  // callee at 0x575240, declared only

// The callable of the table at 0x1ad8660: a lambda (RTTI name hash beginning 27b8c99d) with two pointer captures.
// StdCallableCopyMove3.h declares the same lambda as Lambda27b8c99d, with both captures untyped.
struct LegalDocumentsCapture27b8c99d
{
    BSPlatform::BNetResult* result;  // 00
    BSLegalDocumentArray* documents;  // 08

    // Hands the outcome to the waiting caller, and the documents with it when the request succeeded.
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t, const BSLegalDocumentArray& a_documents) const
    {
        *result = a_result;
        if (a_result == 0) {
            CopyLegalDocuments_575240(a_documents, *documents);
        }
    }
};
