
byte Player_C_ContentSlot(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  
  piVar1 = (int *)TheTypedLookup(param_1,param_2,0x2457);
  bVar5 = 0;
  piVar2 = (int *)(**(code **)(*piVar1 + 0x10))();
  if (*piVar2 != 0) {
    uVar6 = 0;
    do {
      puVar3 = (uint *)(**(code **)(*piVar1 + 0x10))();
      if (uVar6 < *puVar3) {
        iVar4 = *(int *)(puVar3[1] + uVar6 * 8);
        iVar7 = *(int *)(puVar3[1] + 4 + uVar6 * 8);
      }
      else {
        iVar4 = 0;
        iVar7 = 0;
      }
      if ((iVar4 == **(int **)(param_3 + 8)) && (iVar7 == (*(int **)(param_3 + 8))[1])) {
        return bVar5;
      }
      bVar5 = bVar5 + 1;
      puVar3 = (uint *)(**(code **)(*piVar1 + 0x10))();
      uVar6 = (uint)bVar5;
    } while (uVar6 < *puVar3);
  }
  return 0xff;
}

