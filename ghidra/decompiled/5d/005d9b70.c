
undefined4 __fastcall ItemStats_DisplayVisualOrEnchant58(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = ItemStats_GetDisplayId();
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0dc14)) &&
     (iVar1 = *(int *)(DAT_00c0dc10 + iVar1 * 4), iVar1 != 0)) {
    iVar1 = *(int *)(iVar1 + 0x58);
    if (((-1 < iVar1) && (iVar1 <= DAT_00c0db74)) && (*(int *)(DAT_00c0db70 + iVar1 * 4) != 0)) {
      return 0xffffffff;
    }
    uVar3 = 0;
    piVar2 = (int *)(*(int *)(param_1 + 0x114) + 0x40);
    do {
      iVar1 = *piVar2;
      if (((-1 < iVar1) && (iVar1 <= DAT_00c0d7dc)) &&
         ((iVar1 = *(int *)(DAT_00c0d7d8 + iVar1 * 4), iVar1 != 0 && (*(int *)(iVar1 + 0x58) != 0)))
         ) {
        return *(undefined4 *)(iVar1 + 0x58);
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 3;
    } while (uVar3 < 7);
  }
  return 0;
}

