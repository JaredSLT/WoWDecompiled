
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CLightning_FillJaggedPoints(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  float10 extraout_ST0;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int iStack_10;
  
  C3Vector_StoreXYZ(param_1[3] - *param_1,param_1[4] - param_1[1],param_1[5] - param_1[2]);
  Code_d94108d9();
  uVar5 = TheTruncateItCalls();
  uVar12 = uVar5 + 1;
  fVar4 = _DAT_007ff9d8 / (float)uVar5;
  fVar1 = (float)(extraout_ST0 * (float10)param_1[9]);
  if (uVar12 != param_2[1]) {
    if (uVar12 == 0) {
      NTempest_C3Vector_DeletingDtor(0);
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
    }
    else {
      C3Vector_SetCapacity(uVar12);
      uVar6 = param_2[1];
      if (uVar6 < uVar12) {
        iVar13 = uVar6 * 0xc;
        iStack_10 = uVar12 - uVar6;
        do {
          if (param_2[2] + iVar13 != 0) {
            SegmentCount_Splat3(0);
          }
          iVar13 = iVar13 + 0xc;
          iStack_10 = iStack_10 + -1;
        } while (iStack_10 != 0);
      }
      param_2[1] = uVar12;
    }
  }
  pfVar2 = (float *)param_2[2];
  *pfVar2 = *param_1;
  pfVar2[1] = param_1[1];
  pfVar2[2] = param_1[2];
  pfVar2 = (float *)(param_2[2] + -0xc + uVar12 * 0xc);
  *pfVar2 = param_1[3];
  pfVar2[1] = param_1[4];
  pfVar2[2] = param_1[5];
  uVar12 = 1;
  if (uVar5 != 1) {
    iVar13 = 0xc;
    do {
      uVar6 = CRandom__uint32();
      fVar8 = (float)(uVar6 & 0x7fffff | 0x3f800000);
      if ((int)uVar6 < 0) {
        fVar8 = _DAT_00801628 - fVar8;
      }
      else {
        fVar8 = fVar8 - _DAT_00801628;
      }
      uVar6 = CRandom__uint32();
      fVar10 = (float)(uVar6 & 0x7fffff | 0x3f800000);
      if ((int)uVar6 < 0) {
        fVar10 = _DAT_00801628 - fVar10;
      }
      else {
        fVar10 = fVar10 - _DAT_00801628;
      }
      uVar6 = CRandom__uint32();
      fVar9 = (float)(uVar6 & 0x7fffff | 0x3f800000);
      if ((int)uVar6 < 0) {
        fVar9 = _DAT_00801628 - fVar9;
      }
      else {
        fVar9 = fVar9 - _DAT_00801628;
      }
      fVar3 = (float)uVar12;
      C3Vector_StoreXYZ(local_30 * fVar3,local_2c * fVar3,local_28 * fVar3);
      C3Vector_StoreXYZ(local_3c * fVar4,local_38 * fVar4,local_34 * fVar4);
      pfVar2 = (float *)param_2[2];
      C3Vector_StoreXYZ(local_48 + *pfVar2,local_44 + pfVar2[1],local_40 + pfVar2[2]);
      puVar11 = (undefined4 *)(param_2[2] + iVar13);
      *puVar11 = local_54;
      puVar11[1] = local_50;
      puVar11[2] = local_4c;
      C3Vector_StoreXYZ(fVar8 * fVar1,fVar10 * fVar1,fVar9 * fVar1);
      pfVar2 = (float *)(param_2[2] + iVar13);
      pfVar7 = (float *)(param_2[2] + iVar13);
      uVar12 = uVar12 + 1;
      iVar13 = iVar13 + 0xc;
      *pfVar7 = local_60 + *pfVar2;
      pfVar7[1] = local_5c + pfVar7[1];
      pfVar7[2] = local_58 + pfVar7[2];
    } while (uVar12 != uVar5);
  }
  return;
}

