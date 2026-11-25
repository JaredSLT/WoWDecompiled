
undefined * __fastcall ldebug_kname(int param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2 + -0xfa) &&
     (iVar1 = (param_2 + -0xfa) * 0x10, *(int *)(*(int *)(param_1 + 8) + iVar1) == 4)) {
    return (undefined *)(*(int *)(*(int *)(param_1 + 8) + iVar1 + 8) + 0x10);
  }
  return &DAT_00871638;
}

