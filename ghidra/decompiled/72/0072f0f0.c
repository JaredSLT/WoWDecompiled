
void __fastcall LCDStreamingText_StackChildX(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  uVar1 = *(uint *)(param_1 + 0x3c);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    if (((*(uint *)(uVar1 + 4) & 1) == 0) && (*(uint *)(uVar1 + 4) != 0)) {
      uVar1 = *(uint *)(param_1 + 0x3c);
      iVar7 = 0;
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        uVar1 = 0;
      }
      for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
        piVar6 = *(int **)(uVar1 + 8);
        iVar4 = *piVar6;
        puVar2 = (undefined4 *)(**(code **)(iVar4 + 0x90))();
        iVar3 = (**(code **)(iVar4 + 0x90))();
        (**(code **)(iVar4 + 0x48))(*puVar2,*(undefined4 *)(iVar3 + 4));
        iVar4 = (**(code **)(*piVar6 + 0x44))();
        if (iVar7 == 0) {
          piVar5 = (int *)(**(code **)(*piVar6 + 0x44))();
          iVar7 = *piVar5;
        }
        (**(code **)(*piVar6 + 0x3c))(iVar7,*(undefined4 *)(iVar4 + 4));
        piVar6 = (int *)(**(code **)(*piVar6 + 0x90))();
        iVar7 = iVar7 + *piVar6;
      }
    }
  }
  return;
}

