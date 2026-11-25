
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GuildTabardEmblem_RsqrtNewtonTriples(double *param_1,int param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint uVar6;
  int iVar7;
  double *pdVar8;
  double local_34;
  double local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  double local_c;
  
  uVar6 = GuildTabardEmblem_MulHiShr1();
  param_2 = param_2 + uVar6 * -3;
  pdVar8 = param_1;
  if (uVar6 != 0) {
    dVar2 = *param_1 * _DAT_00803078;
    iVar7 = 0x5fe732f7 - (*(uint *)((int)param_1 + 4) >> 1 & 0x3fffffff);
    local_24 = (double)CONCAT44(iVar7,*(undefined4 *)param_1);
    *(int *)((int)param_1 + 4) = iVar7;
    local_14 = (double)CONCAT44(*(uint *)((int)param_1 + 0xc),*(undefined4 *)(param_1 + 1));
    *(uint *)((int)param_1 + 0xc) = 0x5fe732f7 - (*(uint *)((int)param_1 + 0xc) >> 1 & 0x3fffffff);
    local_1c = param_1[1];
    local_14 = local_14 * _DAT_00803078;
    *(uint *)((int)param_1 + 0x14) = 0x5fe732f7 - (*(uint *)((int)param_1 + 0x14) >> 1 & 0x3fffffff)
    ;
    local_24 = (_DAT_00803070 - local_24 * local_24 * dVar2) * local_24;
    local_c = param_1[2];
    local_2c = param_1[2] * _DAT_00803078;
    local_1c = (_DAT_00803070 - local_1c * local_1c * local_14) * local_1c;
    local_24 = (_DAT_00803070 - local_24 * local_24 * dVar2) * local_24;
    local_c = (_DAT_00803070 - local_c * local_c * local_2c) * local_c;
    dVar3 = _DAT_00803070 - local_24 * local_24 * dVar2;
    local_1c = (_DAT_00803070 - local_1c * local_1c * local_14) * local_1c;
    local_34 = local_c * local_c;
    if (1 < uVar6) {
      iVar7 = uVar6 - 1;
      do {
        dVar3 = dVar3 * local_24;
        dVar4 = _DAT_00803070 - local_34 * local_2c;
        *(uint *)((int)pdVar8 + 0x1c) =
             0x5fe732f7 - (*(uint *)((int)pdVar8 + 0x1c) >> 1 & 0x3fffffff);
        dVar4 = dVar4 * local_c;
        dVar2 = _DAT_00803070 - dVar3 * dVar3 * dVar2;
        local_1c = (_DAT_00803070 - local_1c * local_1c * local_14) * local_1c;
        dVar5 = _DAT_00803070 - local_1c * local_1c * local_14;
        local_14 = (double)CONCAT44(*(uint *)((int)pdVar8 + 0x24),*(undefined4 *)(pdVar8 + 4));
        *(uint *)((int)pdVar8 + 0x24) =
             0x5fe732f7 - (*(uint *)((int)pdVar8 + 0x24) >> 1 & 0x3fffffff);
        dVar4 = (_DAT_00803070 - dVar4 * dVar4 * local_2c) * dVar4;
        local_24 = pdVar8[3];
        *pdVar8 = dVar2 * dVar3;
        dVar5 = dVar5 * local_1c;
        dVar3 = _DAT_00803070 - dVar4 * dVar4 * local_2c;
        dVar2 = pdVar8[3] * _DAT_00803078;
        dVar1 = pdVar8[4];
        local_1c._0_4_ = SUB84(dVar5,0);
        local_1c._4_4_ = (undefined4)((ulonglong)dVar5 >> 0x20);
        *(undefined4 *)(pdVar8 + 1) = (undefined4)local_1c;
        local_14 = local_14 * _DAT_00803078;
        *(undefined4 *)((int)pdVar8 + 0xc) = local_1c._4_4_;
        *(uint *)((int)pdVar8 + 0x2c) =
             0x5fe732f7 - (*(uint *)((int)pdVar8 + 0x2c) >> 1 & 0x3fffffff);
        local_c = pdVar8[5];
        param_1 = pdVar8 + 3;
        iVar7 = iVar7 + -1;
        local_24 = (_DAT_00803070 - local_24 * local_24 * dVar2) * local_24;
        pdVar8[2] = dVar3 * dVar4;
        local_2c = pdVar8[5] * _DAT_00803078;
        dVar1 = (_DAT_00803070 - dVar1 * dVar1 * local_14) * dVar1;
        local_24 = (_DAT_00803070 - local_24 * local_24 * dVar2) * local_24;
        local_c = (_DAT_00803070 - local_c * local_c * local_2c) * local_c;
        dVar3 = _DAT_00803070 - local_24 * local_24 * dVar2;
        local_1c = (_DAT_00803070 - dVar1 * dVar1 * local_14) * dVar1;
        local_34 = local_c * local_c;
        pdVar8 = param_1;
      } while (iVar7 != 0);
    }
    dVar3 = dVar3 * local_24;
    pdVar8 = param_1 + 3;
    local_c = (_DAT_00803070 - local_34 * local_2c) * local_c;
    local_1c = (_DAT_00803070 - local_1c * local_1c * local_14) * local_1c;
    *param_1 = (_DAT_00803070 - dVar3 * dVar3 * dVar2) * dVar3;
    local_c = (_DAT_00803070 - local_c * local_c * local_2c) * local_c;
    param_1[1] = (_DAT_00803070 - local_1c * local_1c * local_14) * local_1c;
    param_1[2] = (_DAT_00803070 - local_c * local_c * local_2c) * local_c;
  }
  if ((param_2 != 0) && (*pdVar8 = _DAT_008015b8 / SQRT(*pdVar8), param_2 != 1)) {
    pdVar8[1] = _DAT_008015b8 / SQRT(pdVar8[1]);
  }
  return;
}

