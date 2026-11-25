# Storm_Source_W32

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x0064bc20` | `SThread_Start` | 248 | Frees the start block, calls the stored procedure, removes the matching thread-id row under the critical section, and returns that procedure's result; the section is created on first use and there is no separate failure return. |
| `0x0064bd40` | `SThread_Create` | 577 | On first use records the current thread as main and a CdThreadProc row, creates a suspended thread whose start is 0x0064bc20, stores the caller name, resumes it unless bit 2 is set, and returns the CreateThread handle without testing it. |
| `0x00657ad0` | `CDebugSCritSect::Destroy` | 309 | Unlinks this critical section, returns its debug entries to the free list, logs a next index above 0xff through SFile_OutputDebugStringA and clears that chain, then calls Import_DeleteCriticalSection_8 to delete the critical section and returns nothing. |
| `0x00657c10` | `CDebugSCritSect::Enter` | 487 | Records a debug lock entry for the current thread, or logs that no free entry remains through SFile_OutputDebugStringA, then calls Import_EnterCriticalSection to enter the critical section, marks the entry owned, and returns nothing. |
| `0x00657e00` | `CDebugSCritSect::TryEnter` | 571 | Records a debug lock entry, returns 1 when Call_c5a36c_WithArg returns nonzero, and when that call returns zero removes the entry and returns 0; a missing free entry is logged through SFile_OutputDebugStringA before the attempt. |
| `0x00658090` | `CDebugSCritSect::Leave` | 566 | Removes this thread's owned debug entry, or logs CDebugSCritSect Leave without Enter and dumps the chain through SFile_OutputDebugStringA, then calls Import_LeaveCriticalSection_3 to leave the critical section and returns nothing. |
| `0x006582f0` | `CDebugSCritSect::DumpAllEntries` | 387 | Logs CDebugSCritSect:DumpAllEntries and every held debug entry through SFile_OutputDebugStringA, truncates a chain whose next index is above 0xff, and returns nothing. |
| `0x00658db0` | `CDebugSRWLock::Destroy` | 309 | Unlinks this reader-writer lock, returns its debug entries to the free list, logs a next index above 0xff through SFile_OutputDebugStringA and clears that chain, then calls SEvt_DecCountCloseHandles_c54074 and returns nothing. |
| `0x00658ef0` | `CDebugSRWLock::Enter` | 696 | Records a read or write debug entry unless this thread already owns that mode, logs CDebugSRWLock Enter already owned in that case through SFile_OutputDebugStringA, calls thunk_SSync_AcquireOrSetEvent_c55074 with the mode, and returns nothing. |
| `0x006591b0` | `CDebugSRWLock::TryEnter` | 875 | Records a read or write debug entry, returns 1 when thunk_SSync_ClaimOrWaitFlag8_c55074 returns nonzero, and when that call returns zero removes the entry and returns 0; an already owned mode logs CDebugSRWLock TryEnter already owned through SFile_OutputDebugStringA. |
| `0x00659520` | `CDebugSRWLock::Leave` | 588 | Removes this thread's owned read or write debug entry, or logs CDebugSRWLock Leave without Enter through SFile_OutputDebugStringA, then calls thunk_SSync_ReleaseOrFlag_c54074 with that mode and returns nothing. |
| `0x00659770` | `CDebugSRWLock::DumpAllEntries` | 387 | Logs CDebugSRWLock:DumpAllEntries and every held debug entry through SFile_OutputDebugStringA, truncates a chain whose next index is above 0xff, and returns nothing. |
| `0x00659c30` | `CDebugSCritSect::LogEntries` | 193 | Walks one critical-section debug chain, logs each entry's thread, mode, and age through SFile_OutputDebugStringA, clears a next index above 0xff, and returns nothing. |
| `0x00659d00` | `CDebugSRWLock::LogEntries` | 193 | Walks one reader-writer debug chain, logs each entry's thread, mode, and age through SFile_OutputDebugStringA, clears a next index above 0xff, and returns nothing. |
| `0x006674a0` | `SDir_AllocSearchPattern` | 223 | Copies the path into a new buffer and returns it with a trailing backslash-star when GetFileAttributesA, or the hooked attribute call, reports a directory; otherwise frees the buffer and returns null. |
