
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vec3TriBezier10_EvalArray_DAT_00802990(uint param_1,int param_2,uint param_3,float *param_4,float *param_5,float *param_6
                 ,float *param_7,uint param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  float local_1cc [68];
  float local_bc [10];
  float local_94;
  float local_8c;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_7c = *param_5;
  local_78 = param_5[1];
  local_74 = param_5[2];
  local_34 = *param_6;
  local_30 = param_6[1];
  local_2c = param_6[2];
  local_10 = *param_7;
  local_c = param_7[1];
  local_8 = param_7[2];
  D3DX_RejectOffsetThenScale_StoreXyz(&local_34,&local_7c,param_1,_DAT_00807a40,&local_70);
  D3DX_RejectOffsetThenScale_StoreXyz(&local_10,&local_7c,param_1,_DAT_00807a40,&local_64);
  D3DX_RejectOffsetThenScale_StoreXyz(&local_7c,&local_34,param_1 + 0xc,_DAT_00807a40,&local_58);
  D3DX_RejectOffsetThenScale_StoreXyz(&local_7c,&local_10,param_1 + 0x18,_DAT_00807a40,&local_40);
  D3DX_RejectOffsetThenScale_StoreXyz(&local_10,&local_34,param_1 + 0xc,_DAT_00807a40,&local_28);
  D3DX_RejectOffsetThenScale_StoreXyz(&local_34,&local_10,param_1 + 0x18,_DAT_00807a40,&local_1c);
  fVar5 = _DAT_0080297c;
  local_94 = local_10 + local_34 + local_7c;
  local_8c = local_8 + local_2c + local_74;
  param_1 = 0;
  local_84 = (local_c + local_30 + local_78) * _DAT_00818890;
  local_80 = local_8c * _DAT_00818890;
  local_4c = (local_1c + local_28 + local_40 + local_58 + local_64 + local_70) * _DAT_008029b0 -
             local_94 * _DAT_00818890;
  local_48 = (local_18 + local_24 + local_3c + local_54 + local_60 + fStack_6c) * _DAT_008029b0 -
             local_84;
  local_44 = (local_14 + local_20 + local_38 + local_50 + local_5c + fStack_68) * _DAT_008029b0 -
             local_80;
  if (param_3 != 0) {
    do {
      fVar1 = *(float *)(param_1 * 8 + param_2);
      uVar7 = 0;
      fVar2 = *(float *)(param_1 * 8 + 4 + param_2);
      fVar3 = (1.0 - fVar1) - fVar2;
      local_bc[0] = fVar2 * fVar2 * fVar2;
      local_bc[1] = fVar3 * fVar2 * fVar2 * fVar5;
      local_bc[2] = fVar2 * fVar2 * fVar1 * fVar5;
      fVar4 = fVar3 * fVar3;
      local_bc[3] = fVar4 * fVar2 * fVar5;
      local_bc[4] = fVar3 * fVar2 * fVar1 * _DAT_00802990;
      local_bc[5] = fVar2 * fVar1 * fVar1 * fVar5;
      local_bc[6] = fVar4 * fVar3;
      local_bc[7] = fVar4 * fVar1 * fVar5;
      local_bc[8] = fVar3 * fVar1 * fVar1 * fVar5;
      local_bc[9] = fVar1 * fVar1 * fVar1;
      local_1cc[0] = 0.0;
      local_1cc[1] = 0.0;
      local_1cc[2] = 0.0;
      pfVar6 = &local_78;
      do {
        pfVar9 = local_bc + uVar7;
        uVar7 = uVar7 + 1;
        local_1cc[0] = pfVar6[-1] * *pfVar9 + local_1cc[0];
        local_1cc[1] = *pfVar9 * *pfVar6 + local_1cc[1];
        local_1cc[2] = pfVar6[1] * *pfVar9 + local_1cc[2];
        pfVar6 = pfVar6 + 3;
      } while (uVar7 < 10);
      if (3 < param_8) {
        pfVar6 = param_6 + 3;
        iVar8 = param_8 - 3;
        do {
          *(float *)(((int)local_1cc - (int)param_6) + (int)pfVar6) =
               fVar3 * *pfVar6 +
               fVar2 * *(float *)(((int)param_5 - (int)param_6) + (int)pfVar6) +
               fVar1 * *(float *)(((int)param_7 - (int)param_6) + (int)pfVar6);
          pfVar6 = pfVar6 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      pfVar6 = local_1cc;
      pfVar9 = param_4;
      for (uVar7 = param_8 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pfVar9 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pfVar9 = pfVar9 + 1;
      }
      param_1 = param_1 + 1;
      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(undefined1 *)pfVar9 = *(undefined1 *)pfVar6;
        pfVar6 = (float *)((int)pfVar6 + 1);
        pfVar9 = (float *)((int)pfVar9 + 1);
      }
      param_4 = param_4 + param_8;
    } while (param_1 < param_3);
  }
  return;
}

