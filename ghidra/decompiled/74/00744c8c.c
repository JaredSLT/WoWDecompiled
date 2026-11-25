
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Crt_powhlp_ClassifyInf(int param_1,int param_2,double param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  
  dVar1 = (double)CONCAT44(param_2,param_1);
  if ((double)CONCAT44(param_2,param_1) < _DAT_007ffe78) {
    dVar1 = -dVar1;
  }
  dVar2 = _DAT_0082f4d0;
  if (param_3._4_4_ == 0x7ff00000) {
    if (param_3._0_4_ != 0) {
LAB_00744d17:
      if (param_2 == 0x7ff00000) {
        if (param_1 != 0) {
          return 0;
        }
        if (_DAT_007ffe78 < param_3) goto LAB_00744db2;
        if (param_3 < _DAT_007ffe78) goto LAB_00744d49;
      }
      else {
        if (param_2 != -0x100000) {
          return 0;
        }
        if (param_1 != 0) {
          return 0;
        }
        iVar3 = Crt_DoubleEvenOddInt(param_3);
        if (_DAT_007ffe78 < param_3) {
          dVar2 = _DAT_0082f4d0;
          if (iVar3 == 1) {
            dVar2 = -_DAT_0082f4d0;
          }
          goto LAB_00744db2;
        }
        if (param_3 < _DAT_007ffe78) {
          dVar2 = _DAT_0082f4f0;
          if (iVar3 != 1) {
            dVar2 = 0.0;
          }
          goto LAB_00744db2;
        }
      }
      dVar2 = 1.0;
      goto LAB_00744db2;
    }
    if (_DAT_007ffe80 < dVar1) goto LAB_00744db2;
    if (_DAT_007ffe80 <= dVar1) {
LAB_00744cdc:
      *param_4 = _DAT_0082f4d8;
      return 1;
    }
  }
  else {
    if ((param_3._4_4_ != -0x100000) || (param_3._0_4_ != 0)) goto LAB_00744d17;
    if (dVar1 <= _DAT_007ffe80) {
      if (_DAT_007ffe80 <= dVar1) goto LAB_00744cdc;
      goto LAB_00744db2;
    }
  }
LAB_00744d49:
  dVar2 = 0.0;
LAB_00744db2:
  *param_4 = dVar2;
  return 0;
}

