
int Crt_fflush_lk_Commit40(int param_1)

{
  int iVar1;
  
  iVar1 = Crt_Flush_PendingWrite(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)(param_1 + 0xd) & 0x40) != 0) {
    iVar1 = Crt_commit(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}

