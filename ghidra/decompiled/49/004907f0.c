
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UiScale_ApplyAtoiOrBackbuffer(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if ((iVar1 == 0) || (DAT_00b4e2b0 == 0)) {
    CGxDevice_ForwardArgAt60();
    uVar2 = 1;
    TheTruncateItCalls(1);
    TheTruncateItCalls();
    Gx_ApplyBackbufferScale(uVar2);
    return 1;
  }
  if ((DAT_00b4e30c * _DAT_0080297c < _DAT_0080306c) &&
     (DAT_00b4e30c * _DAT_008012cc <= *(float *)(DAT_00b4e2b0 + 0x24))) {
    CSimpleFrame_SetScaleFloor064(DAT_00b4e30c * _DAT_008012cc);
    return 1;
  }
  CSimpleFrame_SetScaleFloor064(*(float *)(DAT_00b4e2b0 + 0x24));
  return 1;
}

