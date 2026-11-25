
undefined4 __fastcall Sound_LogFmodReturnedError(char param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == '\0') {
    uVar1 = _FSOUND_GetError_0();
    thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Error___s__i__returned__i_0087d354,param_2,param_3,uVar1);
  }
  return uVar1;
}

