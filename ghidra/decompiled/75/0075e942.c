
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Atan2_fpatan_DAT_00818f20(float *param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  undefined1 auStack_1c [4];
  
  fVar4 = (float)(~(_DAT_00818f00 & (uint)*param_2) & (uint)*param_2);
  fVar6 = (float)(~(_DAT_00818f00 & (uint)*param_1) & (uint)*param_1);
  uVar1 = -(uint)(fVar6 < fVar4 * _DAT_00818f50);
  uVar2 = -(uint)(fVar6 < fVar4 * _DAT_00818f60);
  uVar3 = -(uint)(fVar6 < fVar4 * _DAT_00818f70);
  auVar5 = ZEXT416((uint)fVar6 & -(uint)(fVar4 * _DAT_00818f80 < fVar6) |
                   (uint)fVar4 & uVar1 | (uint)(fVar4 + fVar6 * _DAT_00818f90) & ~uVar1 & uVar2 |
                   (uint)(fVar4 + fVar6 * _DAT_00818fa0) & ~uVar2 & uVar3 |
                   (uint)(fVar4 + fVar6 * _DAT_00818fb0) &
                   ~uVar3 & -(uint)(fVar6 < fVar4 * _DAT_00818f80));
  rcpss(auVar5,auVar5);
  auVar5._0_4_ = -(uint)(((float)PTR_DAT_00818f10 <= (float)((uint)*param_2 & _DAT_00818ee0) &&
                         (float)((uint)*param_2 & _DAT_00818ee0) < _DAT_00818f20) &&
                        ((float)((uint)*param_1 & _DAT_00818ee0) < _DAT_00818f20 &&
                        (float)PTR_DAT_00818f10 <= (float)((uint)*param_1 & _DAT_00818ee0)));
  auVar5._4_4_ = -(uint)((float)PTR_DAT_00818f14 <= 0.0 && 0.0 < _UNK_00818f24);
  auVar5._8_4_ = -(uint)((float)PTR_DAT_00818f18 <= 0.0 && 0.0 < _UNK_00818f28);
  auVar5._12_4_ = -(uint)((float)PTR_DAT_00818f1c <= 0.0 && 0.0 < _UNK_00818f2c);
  uVar1 = movmskps(auStack_1c,auVar5);
  if ((uVar1 & 1) == 0) {
    fpatan((float10)*param_1,(float10)*param_2);
  }
  return;
}

