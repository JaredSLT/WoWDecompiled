
uint * __thiscall Player_FindSpellListAt1c90(int param_1,uint param_2)

{
  uint *puVar1;
  
  if (*(uint *)(param_1 + 0x1c98) != 0xffffffff) {
    puVar1 = *(uint **)(*(int *)(param_1 + 0x1c90) + (*(uint *)(param_1 + 0x1c98) & param_2) * 0xc +
                       8);
    if ((((uint)puVar1 & 1) != 0) || (puVar1 == (uint *)0x0)) {
      puVar1 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar1 & 1) != 0) {
        return (uint *)0x0;
      }
      if (puVar1 == (uint *)0x0) {
        return (uint *)0x0;
      }
      if (*puVar1 == param_2) break;
      puVar1 = *(uint **)((int)puVar1 +
                         *(int *)(*(int *)(param_1 + 0x1c90) +
                                 (*(uint *)(param_1 + 0x1c98) & param_2) * 0xc) + 4);
    }
    if (puVar1 != (uint *)0x0) {
      return puVar1 + 6;
    }
  }
  return (uint *)0x0;
}

