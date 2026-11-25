
HANDLE CreateIoCompletionPort
                 (HANDLE FileHandle,HANDLE ExistingCompletionPort,ULONG_PTR CompletionKey,
                 DWORD NumberOfConcurrentThreads)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00748be6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateIoCompletionPort
                     (FileHandle,ExistingCompletionPort,CompletionKey,NumberOfConcurrentThreads);
  return pvVar1;
}

