
int CmpField0x28_DAT_00c0d940_DAT_00c0d944(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)*param_1;
  if ((iVar2 < 0) || (DAT_00c0d944 < iVar2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(DAT_00c0d940 + iVar2 * 4);
  }
  iVar1 = *(int *)*param_2;
  if ((-1 < iVar1) && (iVar1 <= DAT_00c0d944)) {
    return (uint)(*(int *)(*(int *)(DAT_00c0d940 + iVar1 * 4) + 0x28) <= *(int *)(iVar2 + 0x28)) * 2
           + -1;
  }
  return (uint)(iRam00000028 <= *(int *)(iVar2 + 0x28)) * 2 + -1;
}

