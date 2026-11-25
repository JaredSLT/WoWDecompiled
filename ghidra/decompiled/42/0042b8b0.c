
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall ServerLink_IntegrateTickScale_DAT_00884c80(double *param_1,int param_2)

{
  double dVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_14;
  
  if (*(int *)(param_1 + 4) == 0) {
    lVar2 = ServerLink_TickCountOrTsc();
    lVar3 = Return1000_Unless_DAT_00884c80_Is1();
    local_14 = lVar2;
    if (DAT_00884c80 != param_2) {
      DAT_00884c80 = param_2;
      local_14 = ServerLink_TickCountOrTsc();
      lVar3 = Return1000_Unless_DAT_00884c80_Is1();
    }
    dVar1 = _DAT_008015b8 / (double)lVar3;
    param_1[1] = ((double)lVar2 * *param_1 + param_1[1]) - (double)local_14 * dVar1;
    *param_1 = dVar1;
    _DAT_00884c88 =
         ((double)lVar2 * _DAT_008332c8 + _DAT_00884c88) - (double)local_14 * dVar1 * _DAT_008015b0;
    _DAT_008332c8 = dVar1 * _DAT_008015b0;
  }
  return;
}

