
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FloatTwicePoly_DAT_00818e20(float param_1,float *param_2)

{
  undefined1 auVar1 [16];
  undefined4 unaff_EBX;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  
  fVar3 = (float)(_DAT_00818e10 & (uint)param_1);
  fVar4 = (float)(_UNK_00818e14 & (uint)param_1);
  auVar5._4_4_ = -(uint)(fVar4 <= _UNK_00818e64);
  auVar5._0_4_ = -(uint)(fVar3 <= _DAT_00818e60);
  auVar5._8_4_ = -(uint)((float)(_UNK_00818e18 & (uint)param_1) <= _UNK_00818e68);
  auVar5._12_4_ = -(uint)((float)(_UNK_00818e1c & (uint)param_1) <= _UNK_00818e6c);
  iVar2 = movmskps(unaff_EBX,auVar5);
  if ((iVar2 == 0xf) || (iVar2 != 0)) {
    fVar3 = fVar3 * fVar3;
    fVar4 = fVar4 * fVar4 * fVar4 * fVar4;
    fVar3 = _DAT_00818e20 -
            (fVar3 * fVar3 * (_DAT_00818e00 * fVar3 * fVar3 + _DAT_00818df0) + _DAT_00818de0 +
            fVar3 * (fVar4 * (_UNK_00818e04 * fVar4 + _UNK_00818df4) + _UNK_00818de4)) * param_1;
    *param_2 = fVar3 + fVar3;
  }
  else {
    fVar3 = (_DAT_00818e40 - fVar3) * _DAT_00818e60;
    fVar4 = (_UNK_00818e44 - fVar4) * _UNK_00818e64;
    auVar1._4_4_ = fVar4;
    auVar1._0_4_ = fVar3;
    auVar1._8_4_ = (_UNK_00818e48 - (float)(_UNK_00818e18 & (uint)param_1)) * _UNK_00818e68;
    auVar1._12_4_ = (_UNK_00818e4c - (float)(_UNK_00818e1c & (uint)param_1)) * _UNK_00818e6c;
    auVar5 = sqrtps(auVar5,auVar1);
    fVar3 = (float)(-(uint)(param_1 < _DAT_00818e70) & _DAT_00818e30) +
            (float)((uint)((fVar3 * fVar3 * (_DAT_00818e00 * fVar3 * fVar3 + _DAT_00818df0) +
                            _DAT_00818de0 +
                           fVar3 * (fVar4 * fVar4 * (_UNK_00818e04 * fVar4 * fVar4 + _UNK_00818df4)
                                   + _UNK_00818de4)) * (auVar5._0_4_ + auVar5._0_4_)) |
                   ~_DAT_00818e10 & (uint)param_1);
    *param_2 = fVar3 + fVar3;
  }
  return;
}

