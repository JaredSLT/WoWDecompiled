
undefined4 *
SMem3_ReallocCopyZeroTail(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    local_8 = 0;
  }
  else {
    if (param_2 == 0) {
      SMem3_FreeLockedAlways1(param_1,param_3,param_4,param_5);
      return (undefined4 *)0x0;
    }
    local_8 = SMem3_LockedUserBytes(param_1,param_3,param_4);
    if (local_8 == param_2) {
      return param_1;
    }
    puVar1 = (undefined4 *)SMem3_ReallocLockedPlus8(param_1,param_2,param_3,param_4);
    if (puVar1 != (undefined4 *)0x0) goto LAB_006463f6;
    if ((param_5 & 0x10) != 0) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)SMem3_LockedAllocReturnPlus8(param_2,param_3,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar3 = local_8;
  if (param_2 <= local_8) {
    uVar3 = param_2;
  }
  puVar4 = param_1;
  puVar5 = puVar1;
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  SMem3_FreeLockedIfHeader(param_1,param_3,param_4);
LAB_006463f6:
  if (((param_5 & 8) != 0) && (local_8 < param_2)) {
    puVar4 = (undefined4 *)((int)puVar1 + local_8);
    for (uVar3 = param_2 - local_8 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = param_2 - local_8 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  return puVar1;
}

