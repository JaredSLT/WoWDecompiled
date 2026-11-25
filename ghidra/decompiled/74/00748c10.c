
BOOL PostQueuedCompletionStatus
               (HANDLE CompletionPort,DWORD dwNumberOfBytesTransferred,ULONG_PTR dwCompletionKey,
               LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00748c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PostQueuedCompletionStatus
                    (CompletionPort,dwNumberOfBytesTransferred,dwCompletionKey,lpOverlapped);
  return BVar1;
}

