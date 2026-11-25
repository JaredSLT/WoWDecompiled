
void WORLDTEXTSTRING_Shutdown(void)

{
  uint uVar1;
  
  Fastcall_ReleaseAndDeleteAtZero();
  CDataAllocator_FreeChunks(s___AUWORLDTEXTSTRING___0086c9c8,0xfffffffe,1);
  BATCHEDRENDERFONTDESC_ReleaseToFreeList();
  uVar1 = 0;
  do {
    Fastcall_ReleaseAndDeleteAtZero();
    *(undefined4 *)((int)&DAT_00ce88dc + uVar1) = 0;
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x3c);
  return;
}

