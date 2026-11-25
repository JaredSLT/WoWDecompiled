
undefined4 __fastcall Return_DAT_00ce9d7c_Via_Plus0x1c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c + param_2 * 4);
  if ((-1 < iVar1) && (iVar1 <= DAT_00ce9d80)) {
    return *(undefined4 *)(DAT_00ce9d7c + iVar1 * 4);
  }
  return 0;
}

