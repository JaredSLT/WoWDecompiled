
uint __fastcall InventoryIcon_LookupField6(uint param_1)

{
  uint *puVar1;
  
  if (DAT_00c4c218 != 0xffffffff) {
    puVar1 = *(uint **)(DAT_00c4c210 + 8 + (DAT_00c4c218 & param_1) * 0xc);
    if ((((uint)puVar1 & 1) != 0) || (puVar1 == (uint *)0x0)) {
      puVar1 = (uint *)0x0;
    }
    for (; (((uint)puVar1 & 1) == 0 && (puVar1 != (uint *)0x0));
        puVar1 = *(uint **)((int)puVar1 +
                           *(int *)(DAT_00c4c210 + (DAT_00c4c218 & param_1) * 0xc) + 4)) {
      if (*puVar1 == param_1) {
        return puVar1[6];
      }
    }
  }
  return 0;
}

