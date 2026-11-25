
uint __fastcall SStr_PrintfBounded(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    if (param_2 == 0x7fffffff) {
      if (DAT_00c53f10 != 0) {
        uVar1 = thunk_Fmt_WriteConvSpecsToBuffer(param_1,param_3,param_4);
        return uVar1;
      }
      uVar1 = Crt_vsprintf(param_1,param_3,param_4);
      return uVar1;
    }
    if (DAT_00c53f10 == 0) {
      uVar1 = Crt_vsnprintf(param_1,param_2,param_3,param_4);
    }
    else {
      uVar1 = Fmt_WriteConvSpecsToBuffer(param_1,param_2,param_3,param_4);
    }
    if (param_2 <= uVar1) {
      *(undefined1 *)((param_2 - 1) + param_1) = 0;
      return param_2 - 1;
    }
  }
  return uVar1;
}

