
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Unit_MountDisplay_c0de90_Field8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0x1fc);
  if ((iVar1 < 0) || (DAT_00c0de94 < iVar1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_00c0de90 + iVar1 * 4);
  }
  iVar1 = *(int *)(iVar1 + 4);
  if ((-1 < iVar1) && (iVar1 <= DAT_00c0de6c)) {
    return *(undefined4 *)(*(int *)(DAT_00c0de68 + iVar1 * 4) + 8);
  }
  return _DAT_00000008;
}

