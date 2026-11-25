
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Log2PolyTimesParam7_Ret802970(undefined4 param_1,uint param_2,double param_3,double param_4,double param_5,
                    double param_6,double param_7)

{
  float10 fVar1;
  
  if ((double)CONCAT44(param_2,param_1) < _DAT_00802ff0 !=
      ((double)CONCAT44(param_2,param_1) == _DAT_00802ff0)) {
    return (float10)_DAT_00802970;
  }
  fVar1 = (float10)(double)(CONCAT44(param_2,param_1) & 0xfffffffffffff | 0x3ff0000000000000);
  return ((float10)(int)((param_2 >> 0x14 & 0x7ff) - 0x3ff) +
         fVar1 * (float10)param_5 + (float10)param_6 +
         fVar1 * fVar1 * ((float10)param_3 * fVar1 + (float10)param_4)) * (float10)param_7;
}

