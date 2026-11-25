
uint __fastcall WorldState_ValueAtId(uint param_1)

{
  uint *puVar1;
  
  if (DAT_00b71ed0 != 0xffffffff) {
    puVar1 = *(uint **)(DAT_00b71ec8 + 8 + (DAT_00b71ed0 & param_1) * 0xc);
    if ((((uint)puVar1 & 1) != 0) || (puVar1 == (uint *)0x0)) {
      puVar1 = (uint *)0x0;
    }
    for (; (((uint)puVar1 & 1) == 0 && (puVar1 != (uint *)0x0));
        puVar1 = *(uint **)((int)puVar1 +
                           *(int *)(DAT_00b71ec8 + (DAT_00b71ed0 & param_1) * 0xc) + 4)) {
      if (*puVar1 == param_1) {
        return puVar1[6];
      }
    }
  }
  return 0;
}

