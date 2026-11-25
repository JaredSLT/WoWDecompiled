
undefined4 __fastcall ObjectMgr_AttachFieldWatchers(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  
  if (((param_1 != 0) && (uVar7 = *(uint *)(param_1 + 8), (uVar7 & 1) == 0)) && (uVar7 != 0)) {
    if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
      uVar7 = 0;
    }
    for (; ((uVar7 & 1) == 0 && (uVar7 != 0)); uVar7 = *(uint *)(uVar7 + 4)) {
      uVar1 = *(uint *)(uVar7 + 0x1c);
      iVar8 = *(int *)(uVar7 + 0x28);
      iVar2 = *(int *)(*param_2 + uVar7);
      piVar6 = (int *)(*param_2 + uVar7);
      if (iVar2 != 0) {
        uVar3 = piVar6[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          piVar4 = (int *)((int)piVar6 + (uVar3 - *(int *)(iVar2 + 4)));
        }
        else {
          piVar4 = (int *)(uVar3 & 0xfffffffe);
        }
        *piVar4 = iVar2;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
      }
      piVar4 = param_2 + 1;
      if (iVar8 == 1) {
        *piVar6 = (int)piVar4;
        piVar6[1] = param_2[2];
        uVar3 = param_2[2];
        iVar8 = *param_2;
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          if (iVar8 < 0) {
            iVar8 = (int)piVar4 - *(int *)(*piVar4 + 4);
          }
          puVar5 = (undefined4 *)(uVar3 + iVar8);
        }
        else {
          puVar5 = (undefined4 *)(uVar3 & 0xfffffffe);
        }
        *puVar5 = piVar6;
        param_2[2] = uVar7;
      }
      else {
        iVar8 = *piVar4;
        *piVar6 = iVar8;
        piVar6[1] = *(int *)(iVar8 + 4);
        *(uint *)(iVar8 + 4) = uVar7;
        *piVar4 = (int)piVar6;
      }
      *(uint *)(uVar7 + 0x18) = *(int *)(uVar7 + 0x24) + 3 + (uVar1 & 3) >> 2;
    }
    return 1;
  }
  return 0;
}

