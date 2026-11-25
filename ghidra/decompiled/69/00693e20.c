
void __thiscall AaBsp_ClearNodeCache(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = AaBsp_NodeSlotHash(param_2);
  iVar3 = 0;
  piVar2 = (int *)(iVar1 * 0x20 + param_1);
  do {
    if (*piVar2 == param_2) {
      iVar3 = iVar3 + iVar1 * 8;
      *(undefined4 *)(param_1 + iVar3 * 4) = 0;
      puVar4 = (undefined4 *)(iVar3 * 0x2460 + 0x1000 + param_1);
      for (iVar1 = 0x918; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      return;
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 8);
  return;
}

