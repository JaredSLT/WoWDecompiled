
undefined4 __thiscall
VirtualAllocStream_WriteAligned(int param_1,undefined4 *param_2,uint param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  if ((((uint)param_2 & *(uint *)(param_1 + 0x1c)) == 0) &&
     ((param_5 & *(uint *)(param_1 + 0x1c)) == 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 8))(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  uVar1 = CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),1);
  for (; param_5 != 0; param_5 = param_5 - uVar4) {
    uVar4 = param_5;
    if (0xfffff < param_5) {
      uVar4 = 0x100000;
    }
    puVar5 = param_2;
    puVar6 = *(undefined4 **)(param_1 + 0x18);
    for (uVar2 = uVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar2 = uVar4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    uVar2 = *(uint *)(param_1 + 0x1c);
    param_2 = (undefined4 *)((int)param_2 + uVar4);
    uVar3 = uVar4;
    if ((uVar4 & uVar2) != 0) {
      uVar3 = uVar2 + uVar4 & ~uVar2;
    }
    uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 8))
                      (*(undefined4 *)(param_1 + 0x18),param_3,param_4,uVar3);
    if ((char)uVar1 == '\0') break;
    bVar7 = CARRY4(param_3,uVar4);
    param_3 = param_3 + uVar4;
    param_4 = param_4 + (uint)bVar7;
  }
  if ((*(int *)(param_1 + 0x14) <= param_4) &&
     ((*(int *)(param_1 + 0x14) < param_4 || (*(uint *)(param_1 + 0x10) < param_3)))) {
    *(uint *)(param_1 + 0x10) = param_3;
    *(int *)(param_1 + 0x14) = param_4;
  }
  return uVar1;
}

