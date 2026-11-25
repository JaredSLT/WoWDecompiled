
int __fastcall ActionBar_IconPathForSlot(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 0x400) {
    if (param_2 == 0) {
      iVar1 = (&DAT_00b700f0)[param_1];
    }
    else {
      iVar1 = (&DAT_00b6f098)[param_1];
    }
    if (iVar1 < 0) {
      return 0;
    }
  }
  else {
    iVar1 = 0;
  }
  if ((iVar1 <= DAT_00c0d78c) && (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) {
    if (*(int *)(iVar1 + 0xf4) == 0x4e) {
      iVar1 = ActionBarFrame_AttackIcon();
      return iVar1;
    }
    if ((((*(byte *)(iVar1 + 0x18) & 2) != 0) && ((*(byte *)(iVar1 + 0x20) & 0x20) != 0)) &&
       (iVar2 = ActionBar_EquippedItemIconPath(), iVar2 != 0)) {
      return iVar2;
    }
    iVar1 = *(int *)(iVar1 + 0x1d4);
    if (((-1 < iVar1) && (iVar1 <= DAT_00c0d7f0)) &&
       (iVar1 = *(int *)(DAT_00c0d7ec + iVar1 * 4), iVar1 != 0)) {
      return *(int *)(iVar1 + 4);
    }
  }
  return 0;
}

