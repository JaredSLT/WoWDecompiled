
void __fastcall EventReg_SweepAndMaybeFreeTable(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  uint local_8;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar7 = *(uint *)(*(int *)(param_1 + 8) + 0xc);
    bVar5 = true;
    if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
      uVar7 = 0;
    }
    while (((uVar7 & 1) == 0 && (uVar7 != 0))) {
      local_8 = *(uint *)(*(int *)(*(int *)(param_1 + 8) + 4) + uVar7 + 4);
      if (((local_8 & 1) != 0) || (local_8 == 0)) {
        local_8 = 0;
      }
      EventReg_UnlinkMatchOrAllAt24(0);
      EventReg_ReleaseMatchOrAllAt30(0);
      if ((((*(uint *)(uVar7 + 0x24) & 1) == 0) && (*(uint *)(uVar7 + 0x24) != 0)) ||
         (((*(uint *)(uVar7 + 0x30) & 1) == 0 && (*(uint *)(uVar7 + 0x30) != 0)))) {
        bVar5 = false;
        uVar7 = local_8;
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + 8);
        if (*(int *)(uVar7 + 8) != 0) {
          iVar3 = *(int *)(uVar7 + 4);
          piVar1 = (int *)(uVar7 + 4);
          if (iVar3 != 0) {
            uVar4 = *(uint *)(uVar7 + 8);
            if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
              piVar6 = (int *)((int)piVar1 + (uVar4 - *(int *)(iVar3 + 4)));
            }
            else {
              piVar6 = (int *)(uVar4 & 0xfffffffe);
            }
            *piVar6 = iVar3;
            *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar7 + 8);
            *piVar1 = 0;
            *(undefined4 *)(uVar7 + 8) = 0;
          }
          iVar3 = *(int *)(uVar7 + 0xc);
          piVar1 = (int *)(uVar7 + 0xc);
          if (iVar3 != 0) {
            uVar4 = *(uint *)(uVar7 + 0x10);
            if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
              piVar6 = (int *)((int)piVar1 + (uVar4 - *(int *)(iVar3 + 4)));
            }
            else {
              piVar6 = (int *)(uVar4 & 0xfffffffe);
            }
            *piVar6 = iVar3;
            *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar7 + 0x10);
            *piVar1 = 0;
            *(undefined4 *)(uVar7 + 0x10) = 0;
          }
        }
        (**(code **)*puVar2)(uVar7);
        uVar7 = local_8;
      }
    }
    if (bVar5) {
      if (*(int **)(param_1 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 8) + 8))(1);
      }
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  return;
}

