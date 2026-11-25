
int Expat_DoProlog_NextScaffoldPart(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x218) == 0) {
    puVar3 = (undefined4 *)(**(code **)(param_1 + 0xc))(*(int *)(param_1 + 0x27c) << 2);
    *(undefined4 **)(param_1 + 0x218) = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      return -1;
    }
    *puVar3 = 0;
  }
  if (*(uint *)(param_1 + 0x20c) <= *(uint *)(param_1 + 0x210)) {
    if (*(int *)(param_1 + 0x204) == 0) {
      iVar4 = (**(code **)(param_1 + 0xc))(0x380);
      if (iVar4 == 0) {
        return -1;
      }
      *(undefined4 *)(param_1 + 0x20c) = 0x20;
    }
    else {
      iVar4 = (**(code **)(param_1 + 0x10))
                        (*(int *)(param_1 + 0x204),*(uint *)(param_1 + 0x20c) * 0x38);
      if (iVar4 == 0) {
        return -1;
      }
      *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x20c) << 1;
    }
    *(int *)(param_1 + 0x204) = iVar4;
  }
  iVar4 = *(int *)(param_1 + 0x210);
  *(int *)(param_1 + 0x210) = iVar4 + 1;
  iVar1 = *(int *)(param_1 + 0x204);
  iVar6 = iVar4 * 0x1c + iVar1;
  if (*(int *)(param_1 + 0x214) != 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x218) + -4 + *(int *)(param_1 + 0x214) * 4) * 0x1c;
    iVar2 = *(int *)(iVar5 + 0x10 + iVar1);
    iVar5 = iVar5 + iVar1;
    if (iVar2 != 0) {
      *(int *)(iVar2 * 0x1c + 0x18 + iVar1) = iVar4;
    }
    if (*(int *)(iVar5 + 0x14) == 0) {
      *(int *)(iVar5 + 0xc) = iVar4;
    }
    *(int *)(iVar5 + 0x10) = iVar4;
    *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
  }
  *(undefined4 *)(iVar6 + 0x18) = 0;
  *(undefined4 *)(iVar6 + 0x14) = 0;
  *(undefined4 *)(iVar6 + 0x10) = 0;
  *(undefined4 *)(iVar6 + 0xc) = 0;
  return iVar4;
}

