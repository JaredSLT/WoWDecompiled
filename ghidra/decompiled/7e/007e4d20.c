
void Expat_NewDefaultMemSuite(void)

{
  undefined4 *puVar1;
  
  puVar1 = _malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = Expat_MallocPassSize;
    puVar1[3] = thunk_Crt_ReallocSbhOrHeap;
    puVar1[2] = thunk_Crt_FreeSbhOrHeap_2;
  }
  return;
}

