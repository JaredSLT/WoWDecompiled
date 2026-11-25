
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GuildTabardEmblem_RecipNewtonTriples(double *param_1,int param_2)

{
  double *pdVar1;
  double dVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  uint uVar9;
  int iVar10;
  double *pdVar11;
  undefined4 local_2c;
  int iStack_28;
  double local_24;
  undefined4 local_1c;
  int iStack_18;
  double local_14;
  double local_c;
  
  uVar9 = GuildTabardEmblem_MulHiShr1();
  param_2 = param_2 + uVar9 * -3;
  pdVar11 = param_1;
  if (uVar9 != 0) {
    dVar2 = *param_1;
    local_1c = *(undefined4 *)(param_1 + 1);
    *(int *)((int)param_1 + 4) = 0x7fde61ee - *(int *)((int)param_1 + 4);
    iStack_18 = *(int *)((int)param_1 + 0xc);
    dVar7 = _DAT_00802940 - *param_1 * dVar2;
    *(int *)((int)param_1 + 0xc) = 0x7fde61ee - iStack_18;
    iStack_28 = *(int *)((int)param_1 + 0x14);
    local_2c = *(undefined4 *)(param_1 + 2);
    dVar7 = dVar7 * *param_1;
    local_c = _DAT_00802940 - dVar7 * dVar2;
    *(int *)((int)param_1 + 0x14) = 0x7fde61ee - iStack_28;
    local_c = local_c * dVar7;
    local_24 = (_DAT_00802940 - (double)CONCAT44(iStack_18,local_1c) * param_1[1]) * param_1[1];
    local_c = (_DAT_00802940 - local_c * dVar2) * local_c;
    local_24 = (_DAT_00802940 - local_24 * (double)CONCAT44(iStack_18,local_1c)) * local_24;
    local_14 = (_DAT_00802940 - param_1[2] * param_1[2]) * param_1[2];
    if (1 < uVar9) {
      iVar10 = uVar9 - 1;
      do {
        uVar3 = *(undefined4 *)(param_1 + 4);
        dVar7 = _DAT_00802940 - local_c * dVar2;
        local_24 = (_DAT_00802940 - local_24 * (double)CONCAT44(iStack_18,local_1c)) * local_24;
        local_14 = (_DAT_00802940 - local_14 * (double)CONCAT44(iStack_28,local_2c)) * local_14;
        dVar2 = param_1[3];
        *(int *)((int)param_1 + 0x1c) = 0x7fde61ee - *(int *)((int)param_1 + 0x1c);
        iVar4 = *(int *)((int)param_1 + 0x24);
        dVar8 = _DAT_00802940 - local_24 * (double)CONCAT44(iStack_18,local_1c);
        *(int *)((int)param_1 + 0x24) = 0x7fde61ee - iVar4;
        iVar5 = *(int *)((int)param_1 + 0x2c);
        pdVar11 = param_1 + 5;
        uVar6 = *(undefined4 *)pdVar11;
        *param_1 = dVar7 * local_c;
        local_14 = (_DAT_00802940 - local_14 * (double)CONCAT44(iStack_28,local_2c)) * local_14;
        dVar7 = _DAT_00802940 - local_14 * (double)CONCAT44(iStack_28,local_2c);
        param_1[1] = dVar8 * local_24;
        local_c = (_DAT_00802940 - param_1[3] * dVar2) * param_1[3];
        param_1[2] = dVar7 * local_14;
        local_c = (_DAT_00802940 - local_c * dVar2) * local_c;
        local_24 = (_DAT_00802940 - (double)CONCAT44(iVar4,uVar3) * param_1[4]) * param_1[4];
        *(int *)((int)param_1 + 0x2c) = 0x7fde61ee - iVar5;
        pdVar1 = param_1 + 5;
        param_1 = param_1 + 3;
        iVar10 = iVar10 + -1;
        local_c = (_DAT_00802940 - local_c * dVar2) * local_c;
        local_24 = (_DAT_00802940 - local_24 * (double)CONCAT44(iVar4,uVar3)) * local_24;
        local_14 = (_DAT_00802940 - *pdVar11 * *pdVar1) * *pdVar1;
        local_2c = uVar6;
        iStack_28 = iVar5;
        local_1c = uVar3;
        iStack_18 = iVar4;
      } while (iVar10 != 0);
    }
    pdVar11 = param_1 + 3;
    local_24 = (_DAT_00802940 - local_24 * (double)CONCAT44(iStack_18,local_1c)) * local_24;
    local_14 = (_DAT_00802940 - local_14 * (double)CONCAT44(iStack_28,local_2c)) * local_14;
    *param_1 = (_DAT_00802940 - local_c * dVar2) * local_c;
    local_14 = (_DAT_00802940 - local_14 * (double)CONCAT44(iStack_28,local_2c)) * local_14;
    param_1[1] = (_DAT_00802940 - local_24 * (double)CONCAT44(iStack_18,local_1c)) * local_24;
    param_1[2] = (_DAT_00802940 - (double)CONCAT44(iStack_28,local_2c) * local_14) * local_14;
  }
  if ((param_2 != 0) && (*pdVar11 = _DAT_008015b8 / *pdVar11, param_2 != 1)) {
    pdVar11[1] = _DAT_008015b8 / pdVar11[1];
  }
  return;
}

