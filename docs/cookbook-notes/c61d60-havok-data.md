# 0xc61d60 Objc61d60::Functionc61d60

<!-- tags: wall/register-schedule -->

- Function: 0xc61d60 Objc61d60::Functionc61d60
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 931/931 (aligned_matching_bytes)
- Attempts: 5

## What differed

The release size was loaded after the thread lookup. The heap cleanup called the concrete allocator directly.

## Spellings tried that did not help

Tried separate slab assignments and a direct heap call. An initializer for the local element count moved it ahead of array setup.

## Spelling that fixed it

Prepare the slab end and release size before the checks. Set the count after array setup and use the shared base allocator for cleanup.
