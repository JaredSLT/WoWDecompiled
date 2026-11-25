
int __fastcall WowConnection_Release(int param_1)

{
  int iVar1;
  
  iVar1 = SSync_LockedDec();
  if (iVar1 < 1) {
    if (DAT_00c2a3b4 != 0) {
      WowConnection_CloseAndDeleteIfField0(param_1);
      return iVar1;
    }
    if (param_1 != 0) {
      WowConnection_Close();
      SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  return iVar1;
}

