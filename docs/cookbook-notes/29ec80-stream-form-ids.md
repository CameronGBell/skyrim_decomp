# 0x29ec80 BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80

<!-- tags: construct/serialization, wall/register-schedule -->

- Function: 0x29ec80 BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 183/183 bytes on the local compare
- Attempts: 2

## What differed
Each reference starts as a four-byte number in the stream. The first version used the right temporary width for the swap, but widening the number into the destination changed register allocation throughout the reader.

## Spellings tried that did not help
Storing directly into a 64-bit integer and assigning the precomputed next position left 94 of 183 bytes aligned.

## Spelling that fixed it
Model the destination as a form pointer. Copy into a local unsigned word, use ByteOrder::Swap when needed and convert through std::uintptr_t to the pointer. Advance the cursor by the word width after storing. I changed the slot and the advance together. The same helper also passed for TESShout_388220::Variation at 0x388220.
