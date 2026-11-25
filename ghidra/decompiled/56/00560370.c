
void __thiscall NameCache_SetHashNodeByte180IfDwords18And1c(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  
  if (*(uint *)(param_1 + 0x24) != 0xffffffff) {
    puVar1 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & param_2) * 0xc + 8);
    if ((((uint)puVar1 & 1) != 0) || (puVar1 == (uint *)0x0)) {
      puVar1 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar1 & 1) != 0) {
        return;
      }
      if (puVar1 == (uint *)0x0) {
        return;
      }
      if (((*puVar1 == param_2) && (puVar1[6] == param_2)) && (puVar1[7] == param_3)) break;
      puVar1 = *(uint **)((int)puVar1 +
                         *(int *)(*(int *)(param_1 + 0x1c) +
                                 (param_2 & *(uint *)(param_1 + 0x24)) * 0xc) + 4);
    }
    *(undefined1 *)(puVar1 + 0x60) = 1;
  }
  return;
}

