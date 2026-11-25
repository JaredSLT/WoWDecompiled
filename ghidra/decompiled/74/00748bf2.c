
BOOL GetQueuedCompletionStatus
               (HANDLE CompletionPort,LPDWORD lpNumberOfBytesTransferred,PULONG_PTR lpCompletionKey,
               LPOVERLAPPED *lpOverlapped,DWORD dwMilliseconds)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00748bf2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetQueuedCompletionStatus
                    (CompletionPort,lpNumberOfBytesTransferred,lpCompletionKey,lpOverlapped,
                     dwMilliseconds);
  return BVar1;
}

