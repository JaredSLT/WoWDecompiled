
void __thiscall Slot16Array_RotateIndexToFront(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 0x30);
    puVar1 = (undefined4 *)(iVar2 + param_2 * 0x10);
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    uVar5 = puVar1[2];
    uVar6 = puVar1[3];
    Crt_Memmove_Alt(iVar2 + 0x10,iVar2,param_2 * 0x10);
    puVar1 = *(undefined4 **)(param_1 + 0x30);
    *puVar1 = uVar3;
    puVar1[1] = uVar4;
    puVar1[2] = uVar5;
    puVar1[3] = uVar6;
  }
  return;
}

