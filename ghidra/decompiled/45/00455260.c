
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GuildTabardEmblem_SqrtFromRsqrtNewton(double *param_1,int param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  uint uVar11;
  int iVar12;
  double *pdVar13;
  undefined4 local_3c;
  uint uStack_38;
  undefined4 local_34;
  uint uStack_30;
  undefined8 local_2c;
  double local_24;
  double local_1c;
  double local_14;
  double local_c;
  
  uVar11 = GuildTabardEmblem_MulHiShr1();
  param_2 = param_2 + uVar11 * -3;
  pdVar13 = param_1;
  if (uVar11 != 0) {
    dVar1 = *param_1;
    dVar8 = _DAT_00803078 * dVar1;
    iVar12 = 0x5fe732f7 - (*(uint *)((int)param_1 + 4) >> 1 & 0x3fffffff);
    local_34 = *(undefined4 *)(param_1 + 1);
    local_2c = (double)CONCAT44(iVar12,*(undefined4 *)param_1);
    *(int *)((int)param_1 + 4) = iVar12;
    uStack_30 = *(uint *)((int)param_1 + 0xc);
    local_3c = *(undefined4 *)(param_1 + 2);
    *(uint *)((int)param_1 + 0xc) = 0x5fe732f7 - (uStack_30 >> 1 & 0x3fffffff);
    local_14 = param_1[1];
    uStack_38 = *(uint *)((int)param_1 + 0x14);
    local_1c = (double)CONCAT44(uStack_30,local_34) * _DAT_00803078;
    *(uint *)((int)param_1 + 0x14) = 0x5fe732f7 - (uStack_38 >> 1 & 0x3fffffff);
    dVar2 = (_DAT_00803070 - local_2c * local_2c * dVar8) * local_2c;
    local_c = param_1[2];
    local_24 = (double)CONCAT44(uStack_38,local_3c) * _DAT_00803078;
    local_14 = (_DAT_00803070 - local_14 * local_14 * local_1c) * local_14;
    dVar2 = (_DAT_00803070 - dVar2 * dVar2 * dVar8) * dVar2;
    local_c = (_DAT_00803070 - local_c * local_c * local_24) * local_c;
    dVar4 = _DAT_00803070 - dVar2 * dVar2 * dVar8;
    local_14 = (_DAT_00803070 - local_14 * local_14 * local_1c) * local_14;
    local_2c = local_c * local_c;
    if (1 < uVar11) {
      iVar12 = uVar11 - 1;
      do {
        dVar4 = dVar4 * dVar2;
        uVar5 = *(undefined4 *)(pdVar13 + 4);
        local_c = (_DAT_00803070 - local_2c * local_24) * local_c;
        local_14 = (_DAT_00803070 - local_14 * local_14 * local_1c) * local_14;
        dVar8 = _DAT_00803070 - dVar4 * dVar4 * dVar8;
        dVar4 = dVar4 * dVar1;
        local_c = (_DAT_00803070 - local_c * local_c * local_24) * local_c;
        dVar1 = pdVar13[3];
        *(uint *)((int)pdVar13 + 0x1c) =
             0x5fe732f7 - (*(uint *)((int)pdVar13 + 0x1c) >> 1 & 0x3fffffff);
        dVar2 = pdVar13[3];
        uVar11 = *(uint *)((int)pdVar13 + 0x24);
        dVar9 = _DAT_00803070 - local_14 * local_14 * local_1c;
        *pdVar13 = dVar4 * dVar8;
        dVar8 = _DAT_00803078 * dVar1;
        *(uint *)((int)pdVar13 + 0x24) =
             0x5fe732f7 - (*(uint *)((int)pdVar13 + 0x24) >> 1 & 0x3fffffff);
        dVar3 = pdVar13[4];
        uVar6 = *(undefined4 *)(pdVar13 + 5);
        uVar7 = *(uint *)((int)pdVar13 + 0x2c);
        dVar10 = _DAT_00803070 - local_c * local_c * local_24;
        pdVar13[1] = local_14 * (double)CONCAT44(uStack_30,local_34) * dVar9;
        local_1c = (double)CONCAT44(uVar11,uVar5) * _DAT_00803078;
        *(uint *)((int)pdVar13 + 0x2c) =
             0x5fe732f7 - (*(uint *)((int)pdVar13 + 0x2c) >> 1 & 0x3fffffff);
        dVar4 = pdVar13[5];
        param_1 = pdVar13 + 3;
        dVar2 = (_DAT_00803070 - dVar2 * dVar2 * dVar8) * dVar2;
        local_24 = pdVar13[5] * _DAT_00803078;
        pdVar13[2] = local_c * (double)CONCAT44(uStack_38,local_3c) * dVar10;
        dVar3 = (_DAT_00803070 - dVar3 * dVar3 * local_1c) * dVar3;
        dVar2 = (_DAT_00803070 - dVar2 * dVar2 * dVar8) * dVar2;
        local_c = (_DAT_00803070 - dVar4 * dVar4 * local_24) * dVar4;
        dVar4 = _DAT_00803070 - dVar2 * dVar2 * dVar8;
        iVar12 = iVar12 + -1;
        local_14 = (_DAT_00803070 - dVar3 * dVar3 * local_1c) * dVar3;
        local_2c = local_c * local_c;
        pdVar13 = param_1;
        local_3c = uVar6;
        uStack_38 = uVar7;
        local_34 = uVar5;
        uStack_30 = uVar11;
      } while (iVar12 != 0);
    }
    dVar4 = dVar4 * dVar2;
    pdVar13 = param_1 + 3;
    local_c = (_DAT_00803070 - local_2c * local_24) * local_c;
    local_14 = (_DAT_00803070 - local_14 * local_14 * local_1c) * local_14;
    local_c = (_DAT_00803070 - local_c * local_c * local_24) * local_c;
    *param_1 = (_DAT_00803070 - dVar4 * dVar4 * dVar8) * dVar4 * dVar1;
    param_1[1] = (_DAT_00803070 - local_14 * local_14 * local_1c) * local_14 *
                 (double)CONCAT44(uStack_30,local_34);
    param_1[2] = (_DAT_00803070 - local_c * local_c * local_24) * local_c *
                 (double)CONCAT44(uStack_38,local_3c);
  }
  if ((param_2 != 0) && (*pdVar13 = SQRT(*pdVar13), param_2 != 1)) {
    pdVar13[1] = SQRT(pdVar13[1]);
  }
  return;
}

