
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 Spell_C_TargetMaskFriendlyUnit(void)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if ((_DAT_00cecac0 & 0x850e) != 0) {
    if ((DAT_00ceac58 < 0) || (DAT_00c0d78c < DAT_00ceac58)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(DAT_00c0d788 + DAT_00ceac58 * 4);
    }
    if ((*(uint *)(iVar2 + 0x1c) & 0x80000) == 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}

