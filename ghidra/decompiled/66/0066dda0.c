
undefined4 __thiscall Slot16_ZeroFlagThenReadViaInner8(int param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  
  param_2 = param_2 * 0x10;
  puVar1 = (undefined1 *)(param_2 + 8 + *(int *)(param_1 + 0x30));
  if (*(char *)(param_2 + 8 + *(int *)(param_1 + 0x30)) == '\0') {
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  *puVar1 = 0;
  uVar6 = *(uint *)(param_2 + *(int *)(param_1 + 0x30));
  piVar8 = (int *)(param_2 + *(int *)(param_1 + 0x30));
  uVar2 = *(uint *)(param_1 + 0x18);
  uVar7 = uVar2 + uVar6;
  iVar3 = piVar8[1] + (uint)CARRY4(uVar2,uVar6);
  if ((*(int *)(param_1 + 0x24) <= iVar3) &&
     ((*(int *)(param_1 + 0x24) < iVar3 || (*(uint *)(param_1 + 0x20) < uVar7)))) {
    uVar7 = *(uint *)(param_1 + 0x20);
  }
  uVar6 = uVar7 - *piVar8;
  if (uVar2 <= uVar7 - *piVar8) {
    uVar6 = uVar2;
  }
  if (*(char *)(param_1 + 0x1d) == '\0') {
    puVar4 = (undefined4 *)(piVar8[3] + uVar6);
    for (uVar7 = uVar2 - uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar6 = uVar2 - uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    uVar6 = *(uint *)(param_1 + 0x18);
  }
  puVar4 = (undefined4 *)(param_2 + *(int *)(param_1 + 0x30));
  uVar5 = (**(code **)(**(int **)(param_1 + 4) + 8))(puVar4[3],*puVar4,puVar4[1],uVar6);
  return uVar5;
}

