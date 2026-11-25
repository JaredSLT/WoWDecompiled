
uint * __fastcall GetMacroInfo_FindHashedSlot(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  
  if (0x23 < param_1) {
    return (uint *)0x0;
  }
  uVar1 = (&DAT_00bdcc60)[param_1];
  if (DAT_00bdcc5c != 0xffffffff) {
    puVar2 = *(uint **)(DAT_00bdcc54 + 8 + (DAT_00bdcc5c & uVar1) * 0xc);
    if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) {
      puVar2 = (uint *)0x0;
    }
    for (; (((uint)puVar2 & 1) == 0 && (puVar2 != (uint *)0x0));
        puVar2 = *(uint **)((int)puVar2 + *(int *)(DAT_00bdcc54 + (DAT_00bdcc5c & uVar1) * 0xc) + 4)
        ) {
      if (*puVar2 == uVar1) {
        return puVar2;
      }
    }
  }
  return (uint *)0x0;
}

