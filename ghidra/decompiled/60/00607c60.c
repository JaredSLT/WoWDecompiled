
int __fastcall Unit_C_MountDisplayModelRow(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x110) + 0x1fc);
  if (((-1 < iVar2) && (iVar2 <= DAT_00c0de94)) &&
     (iVar2 = *(int *)(DAT_00c0de90 + iVar2 * 4), iVar2 != 0)) {
    iVar1 = *(int *)(iVar2 + 8);
    if (((-1 < iVar1) && (iVar1 <= DAT_00c0de58)) &&
       (iVar1 = *(int *)(DAT_00c0de54 + iVar1 * 4), iVar1 != 0)) {
      return iVar1;
    }
    iVar2 = *(int *)(iVar2 + 4);
    if ((iVar2 < 0) || (DAT_00c0de6c < iVar2)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(DAT_00c0de68 + iVar2 * 4);
    }
    iVar2 = *(int *)(iVar2 + 0x34);
    if ((-1 < iVar2) && (iVar2 <= DAT_00c0de58)) {
      return *(int *)(DAT_00c0de54 + iVar2 * 4);
    }
  }
  return 0;
}

