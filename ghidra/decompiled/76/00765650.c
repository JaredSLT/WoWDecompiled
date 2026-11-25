
void __thiscall CSimpleTop_FlushPendingAndRelinkStrata(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int local_14;
  uint local_c;
  
  while ((puVar1 = *(undefined4 **)(param_1 + 0xcd0), ((uint)puVar1 & 1) == 0 &&
         (puVar1 != (undefined4 *)0x0))) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xcc8) + (int)puVar1);
    piVar6 = (int *)(*(int *)(param_1 + 0xcc8) + (int)puVar1);
    if (iVar2 != 0) {
      uVar7 = piVar6[1];
      if (((uVar7 & 1) == 0) && (uVar7 != 0)) {
        piVar9 = (int *)((int)piVar6 + (uVar7 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar9 = (int *)(uVar7 & 0xfffffffe);
      }
      *piVar9 = iVar2;
      *(int *)(*piVar6 + 4) = piVar6[1];
      *piVar6 = 0;
      piVar6[1] = 0;
    }
    (**(code **)*puVar1)(1);
  }
  CLayoutFrame_FlushPendingCf0bf4();
  piVar6 = (int *)(param_1 + 0xcd4);
  local_14 = 9;
  do {
    iVar2 = *piVar6;
    local_c = 0;
    if (*(int *)(iVar2 + 8) != 0) {
      do {
        piVar9 = *(int **)(*(int *)(iVar2 + 0x14) + local_c * 4);
        piVar3 = (int *)piVar9[5];
        if (((uint)piVar3 & 1) == 0) {
          while (piVar3 != (int *)0x0) {
            uVar7 = piVar3[0xc4];
            if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
              uVar7 = 0;
            }
            piVar9[6] = uVar7;
            (**(code **)(*piVar3 + 0x38))(param_2);
            piVar3 = (int *)piVar9[6];
          }
        }
        if (((piVar9 == (int *)0x0) || (piVar9 == piVar9 + 3)) || (*piVar9 != piVar9[3])) {
          SErr_SetCachedError(0x57);
        }
        else {
          piVar3 = piVar9 + 1;
          if ((int *)piVar9[1] != piVar3) {
            iVar4 = piVar9[4];
            uVar5 = *(undefined4 *)(iVar4 + 4);
            *(int *)(iVar4 + 4) = piVar9[2];
            piVar9[4] = *piVar3;
            piVar8 = (int *)FrameStrataMgr_NextLinkedObject(*piVar9);
            *piVar8 = iVar4;
            *(undefined4 *)(*piVar3 + 4) = uVar5;
            *piVar3 = (int)piVar3;
            piVar9[2] = (uint)piVar3 | 1;
          }
        }
        local_c = local_c + 1;
      } while (local_c < *(uint *)(iVar2 + 8));
    }
    piVar6 = piVar6 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  CLayoutFrame_FlushPendingCf0bf4();
  if (*(int *)(param_1 + 0x1100) != 0) {
    *(undefined4 *)(param_1 + 0x1100) = 0;
    CSimpleTop_OnMouseMoveHover();
  }
  return;
}

