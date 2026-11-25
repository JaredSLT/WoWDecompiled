
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Port_MapXYFinite(float param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  
  iVar1 = Port_MapXY_IsFiniteDouble((double)param_1);
  if (((iVar1 != 0) && (iVar1 = Port_MapXY_IsFiniteDouble((double)param_2), iVar1 != 0)) &&
     (iVar1 = Port_MapXY_IsFiniteDouble((double)param_3), iVar1 != 0)) {
    if (((param_4 <= -(param_2 - _DAT_007ffab4)) &&
        (-(param_2 - _DAT_007ffab4) < _DAT_007ffab0 - param_4)) &&
       ((param_4 <= -(param_1 - _DAT_007ffab4) &&
        (-(param_1 - _DAT_007ffab4) < _DAT_007ffab0 - param_4)))) {
      return 1;
    }
  }
  return 0;
}

