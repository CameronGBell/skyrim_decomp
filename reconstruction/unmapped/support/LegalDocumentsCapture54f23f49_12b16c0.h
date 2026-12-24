// Source exposure: mixed (executable RTTI; the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of std::_Func_impl_no_alloc, types as labelled below; the lambda is a twin of that of 0x12b1690 (unmapped/support/LegalDocumentsCapture27b8c99d_12b1690.h)
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc::_Do_call: the toolchain's own <functional>
// LegalDocumentsCapture54f23f49, result, documents, a_result, a_documents: GUESS(low)
// BSLegalDocumentArray, CopyLegalDocuments_575240: declared in LegalDocumentsCapture27b8c99d_12b1690.h, with their labels
// Adapted bodies: the call operator of the lambda, the same as that of its twin 0x12b1690 (unmapped/support/LegalDocumentsCapture27b8c99d_12b1690.h)
#pragma once

#include <cstdint>
#include <functional>

#include "LegalDocumentsCapture27b8c99d_12b1690.h"

// The callable of the table at 0x1ad8698: a lambda (RTTI name hash beginning 54f23f49) with two pointer captures.
// StdCallableCopyMove3.h declares the same lambda as Lambda54f23f49, with both captures untyped.
struct LegalDocumentsCapture54f23f49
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
