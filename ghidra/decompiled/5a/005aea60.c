
uint __thiscall FindOrInsertPair_Stride0x20_Limit0x32_ClearByte0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int *piVar4;
  
  uVar1 = 0;
  piVar4 = (int *)(param_1 + 8);
  do {
    if ((*piVar4 == param_2) && (piVar4[1] == param_3)) {
      return uVar1;
    }
    uVar3 = uVar1;
    if (*piVar4 == 0 && piVar4[1] == 0) break;
    uVar1 = uVar1 + 1;
    piVar4 = piVar4 + 8;
    uVar3 = 0xffffffff;
  } while (uVar1 < 0x32);
  puVar2 = (undefined1 *)(param_1 + uVar3 * 0x20);
  *(int *)(puVar2 + 0xc) = param_3;
  *(int *)(puVar2 + 8) = param_2;
  *puVar2 = 0;
  return uVar3;
}

