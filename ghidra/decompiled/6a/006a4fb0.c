
uint __thiscall Find14cRangeIndexIf1d4(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  
  if (*(char *)(param_1 + 0x1d4) == '\0') {
    return 0xffffffff;
  }
  if (param_2 < *(uint *)(param_1 + 0x18c)) {
    uVar1 = 0;
    if (*(uint *)(param_1 + 0x184) != 0) {
      puVar2 = (uint *)(*(int *)(param_1 + 0x14c) + 0x14);
      do {
        if (((puVar2[1] != 0) && (*puVar2 <= param_2)) && (param_2 <= (puVar2[1] - 1) + *puVar2)) {
          return uVar1;
        }
        uVar1 = uVar1 + 1;
        puVar2 = puVar2 + 8;
      } while (uVar1 < *(uint *)(param_1 + 0x184));
    }
  }
  return 0xffffffff;
}

