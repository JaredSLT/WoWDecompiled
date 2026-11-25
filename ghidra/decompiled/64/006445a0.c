
void __thiscall TSExplicitList_TIMESTAMPSTRUCT_GrowOrShrinkCount(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  
  uVar5 = param_2;
  if (param_1[1] < param_2) {
    if (*param_1 < param_2) {
      uVar5 = param_1[3];
      if (uVar5 == 0) {
        if (param_2 < 0x15) {
          uVar6 = param_2 - 1 & param_2;
          uVar5 = param_2;
          while (uVar3 = uVar6, uVar3 != 0) {
            uVar5 = uVar3;
            uVar6 = uVar3 - 1 & uVar3;
          }
          if (uVar5 == 0) {
            uVar5 = 1;
          }
        }
        else {
          param_1[3] = 0x15;
          uVar5 = 0x15;
        }
      }
      uVar6 = param_2;
      if (param_2 % uVar5 != 0) {
        uVar6 = (uVar5 - param_2 % uVar5) + param_2;
      }
      TSExplicitList_TIMESTAMPSTRUCT_SetCount(uVar6);
    }
    uVar5 = param_1[1];
    if (uVar5 < param_2) {
      iVar8 = uVar5 * 0xc;
      iVar9 = param_2 - uVar5;
      do {
        puVar7 = (undefined4 *)(param_1[2] + iVar8);
        if (puVar7 != (undefined4 *)0x0) {
          puVar1 = puVar7 + 1;
          *puVar1 = 0;
          puVar7[2] = 0;
          *puVar1 = puVar1;
          *puVar7 = 0xdddddddd;
          puVar7[2] = (uint)puVar1 | 1;
        }
        iVar8 = iVar8 + 0xc;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  else if (param_2 < param_1[1]) {
    iVar8 = param_2 * 0xc;
    do {
      iVar9 = param_1[2] + iVar8;
      piVar2 = (int *)(iVar9 + 4);
      while (((*(uint *)(iVar9 + 8) & 1) == 0 && (*(uint *)(iVar9 + 8) != 0))) {
        TSExplicitList_TIMESTAMPSTRUCT_UnlinkNode();
      }
      if (*piVar2 != 0) {
        piVar4 = (int *)LinkObjectFromNext_EvenOrMaskFe(0xffffffff);
        *piVar4 = *piVar2;
        *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(iVar9 + 8);
        *piVar2 = 0;
        *(undefined4 *)(iVar9 + 8) = 0;
      }
      param_2 = param_2 + 1;
      iVar8 = iVar8 + 0xc;
    } while (param_2 < param_1[1]);
    param_1[1] = uVar5;
    return;
  }
  param_1[1] = param_2;
  return;
}

