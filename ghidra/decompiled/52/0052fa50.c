
void __fastcall
FormatDurationMilliseconds(undefined1 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6
            )

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 local_108 [256];
  undefined4 local_8;
  
  if ((param_1 != (undefined1 *)0x0) && (param_4 != 0)) {
    *param_1 = 0;
    if (param_3 < 86400000) {
      if (param_3 < 3600000) {
        if (param_3 < 60000) {
          param_3 = param_3 / 1000;
          pcVar2 = s__s_SEC_00854fd4;
        }
        else if (param_6 == 0) {
          pcVar2 = s__s_MIN_00854fdc;
          param_3 = param_3 / 60000;
        }
        else {
          pcVar2 = s__s_MIN_00854fdc;
          param_3 = (param_3 - 1) / 60000 + 1;
        }
      }
      else if (param_6 == 0) {
        pcVar2 = s__s_HOURS_00854fe4;
        param_3 = param_3 / 3600000;
      }
      else {
        pcVar2 = s__s_HOURS_00854fe4;
        param_3 = (param_3 - 1) / 3600000 + 1;
      }
    }
    else if (param_6 == 0) {
      param_3 = param_3 / 86400000;
      pcVar2 = s__s_DAYS_00854ff0;
    }
    else {
      param_3 = (param_3 - 1) / 86400000 + 1;
      pcVar2 = s__s_DAYS_00854ff0;
    }
    local_8 = param_2;
    SStr_PrintfVaStack(local_108,0x100,pcVar2,param_4);
    param_3 = -(uint)(param_3 != 0) & param_3;
    if (param_5 != 0) {
      uVar1 = FrameScript_GetText(0);
      SStr_PrintfVaStack(param_1,local_8,uVar1,param_5,param_3);
      return;
    }
    uVar1 = FrameScript_GetText(0);
    SStr_PrintfVaStack(param_1,local_8,uVar1);
  }
  return;
}

