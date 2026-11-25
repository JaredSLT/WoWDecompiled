
void __thiscall
CDetailDoodadInst_AppendIfBudget(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  iVar1 = *(int *)(DAT_00cafffc + param_2 * 4);
  iVar4 = M2Model_Ensure10_ReturnField130();
  iVar2 = **(int **)(iVar4 + 0x50);
  iVar4 = (*(int **)(iVar4 + 0x50))[2];
  iVar9 = 0;
  do {
    iVar5 = CountDwordsBetweenPointers();
    if ((iVar5 == 0) && (iVar5 = Test_Field4_Below_cb000c_Field8_Below_caf770(iVar2,iVar4), iVar5 != 0)) break;
    iVar9 = iVar9 + 1;
  } while (iVar9 < 4);
  if (iVar9 == 4) {
    iVar9 = 0;
    piVar6 = param_1;
    do {
      if (*piVar6 == 0) break;
      iVar9 = iVar9 + 1;
      piVar6 = piVar6 + 9;
    } while (iVar9 < 4);
    if (iVar9 == 4) {
      return;
    }
    param_1[iVar9 * 9] = *(int *)(iVar1 + 8);
  }
  uVar8 = param_1[iVar9 * 9 + 6] + 1;
  if ((uint)param_1[iVar9 * 9 + 5] < uVar8) {
    uVar10 = param_1[iVar9 * 9 + 8];
    if (uVar10 == 0) {
      if (uVar8 < 8) {
        uVar10 = uVar8;
        for (uVar3 = param_1[iVar9 * 9 + 6] & uVar8; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar10 = uVar3;
        }
        if (uVar10 == 0) {
          uVar10 = 1;
        }
      }
      else {
        param_1[iVar9 * 9 + 8] = 8;
        uVar10 = 8;
      }
    }
    if (uVar8 % uVar10 != 0) {
      uVar8 = (uVar10 - uVar8 % uVar10) + uVar8;
    }
    CDetailDoodadInstAdd_Realloc(uVar8);
  }
  puVar7 = (undefined4 *)(param_1[iVar9 * 9 + 6] * 0x2c + param_1[iVar9 * 9 + 7]);
  param_1[iVar9 * 9 + 6] = param_1[iVar9 * 9 + 6] + 1;
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
  }
  puVar7[1] = param_2;
  puVar7[2] = *param_3;
  puVar7[3] = param_3[1];
  puVar7[4] = param_3[2];
  puVar7[5] = *param_4;
  puVar7[6] = param_4[1];
  puVar7[7] = param_4[2];
  *puVar7 = param_6;
  puVar7[8] = *param_5;
  puVar7[9] = param_5[1];
  puVar7[10] = param_5[2];
  param_1[iVar9 * 9 + 1] = param_1[iVar9 * 9 + 1] + iVar2;
  param_1[iVar9 * 9 + 2] = param_1[iVar9 * 9 + 2] + iVar4;
  return;
}

