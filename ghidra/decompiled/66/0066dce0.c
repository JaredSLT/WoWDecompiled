
void __thiscall Slot16Array_RotateIndexToEnd(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if (param_2 != iVar2 + -1) {
    puVar1 = (undefined4 *)(param_2 * 0x10 + *(int *)(param_1 + 0x30));
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    uVar5 = puVar1[2];
    uVar6 = puVar1[3];
    Crt_Memmove_Alt(puVar1,(param_2 + 1) * 0x10 + *(int *)(param_1 + 0x30),
                 (iVar2 - (param_2 + 1)) * 0x10);
    puVar1 = (undefined4 *)(iVar2 * 0x10 + -0x10 + *(int *)(param_1 + 0x30));
    *puVar1 = uVar3;
    puVar1[1] = uVar4;
    puVar1[2] = uVar5;
    puVar1[3] = uVar6;
  }
  return;
}

