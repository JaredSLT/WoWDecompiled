
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void QuatSlerp_fpatan_Below_DAT_00818da0(float *param_1,float *param_2,float *param_3,float param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar12;
  undefined1 auVar11 [16];
  float afStack_60 [5];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float *pfStack_1c;
  float *pfStack_18;
  float fStack_14;
  
  pfStack_1c = param_2 + 2;
  pfStack_18 = param_3 + 2;
  afStack_60[0] =
       *pfStack_1c * *pfStack_18 +
       *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[3] * param_3[3];
  uVar9 = -(uint)(afStack_60[0] < 0.0) & _DAT_00818db0;
  afStack_60[0] = (float)((uint)afStack_60[0] ^ uVar9);
  fStack_14 = param_4;
  fStack_30 = _DAT_00818d90 - param_4;
  afStack_60[1] = 0.0;
  afStack_60[2] = 0.0;
  afStack_60[3] = 0.0;
  afStack_60[4] = param_4;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  fStack_2c = _UNK_00818d94;
  fStack_28 = _UNK_00818d98;
  fStack_24 = _UNK_00818d9c;
  if (afStack_60[0] < _DAT_00818da0) {
    fVar6 = afStack_60[0] * afStack_60[0];
    auVar11._4_4_ = fVar6;
    auVar11._0_4_ = fVar6;
    auVar11._8_4_ = fVar6;
    auVar11._12_4_ = fVar6;
    auVar5._0_4_ = _DAT_00818d90 - fVar6;
    auVar5._4_4_ = _UNK_00818d94 - fVar6;
    auVar5._8_4_ = _UNK_00818d98 - fVar6;
    auVar5._12_4_ = _UNK_00818d9c - fVar6;
    auVar5 = sqrtps(auVar5,auVar5);
    auStack_40 = auVar5;
    Atan2_fpatan_DAT_00818f20(auStack_40,afStack_60);
    auVar11 = rcpps(auVar11,auStack_40);
    fVar10 = auVar11._0_4_;
    fVar12 = auVar11._4_4_;
    fVar7 = fVar10 * (float)auStack_40._0_4_;
    fVar8 = fVar12 * (float)auStack_40._4_4_;
    fVar6 = fStack_30 * auVar5._0_4_;
    param_4 = afStack_60[4] * auVar5._0_4_;
    movmskps_movmskps();
    fStack_30 = fVar6 * ((fVar10 + fVar10) - fVar7 * fVar10);
    param_4 = param_4 * ((fVar12 + fVar12) - fVar8 * fVar12);
  }
  uVar1 = *(undefined8 *)param_3;
  uVar2 = *(undefined8 *)pfStack_18;
  param_4 = (float)((uint)param_4 ^ uVar9);
  uVar3 = *(undefined8 *)param_2;
  uVar4 = *(undefined8 *)pfStack_1c;
  *param_1 = (float)uVar3 * fStack_30 + (float)uVar1 * param_4;
  param_1[1] = (float)((ulonglong)uVar3 >> 0x20) * fStack_30 +
               (float)((ulonglong)uVar1 >> 0x20) * param_4;
  param_1[2] = (float)uVar4 * fStack_30 + (float)uVar2 * param_4;
  param_1[3] = (float)((ulonglong)uVar4 >> 0x20) * fStack_30 +
               (float)((ulonglong)uVar2 >> 0x20) * param_4;
  return;
}

