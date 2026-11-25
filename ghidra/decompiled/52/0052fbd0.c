
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FormatDurationFloatSeconds(undefined1 *param_1,undefined4 param_2,float param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  double dVar3;
  undefined1 local_104 [256];
  
  if ((param_1 != (undefined1 *)0x0) && (param_4 != 0)) {
    if ((DAT_00c0d400 & 1) == 0) {
      DAT_00c0d400 = DAT_00c0d400 | 1;
      _DAT_00c0d3f4 = _DAT_00808f2c * _DAT_00808ff4;
    }
    if ((DAT_00c0d400 & 2) == 0) {
      DAT_00c0d400 = DAT_00c0d400 | 2;
      _DAT_00c0d378 = _DAT_00c0d3f4 * _DAT_0080732c;
    }
    *param_1 = 0;
    if (param_3 < _DAT_00c0d378) {
      if (param_3 < _DAT_00c0d3f4) {
        if (param_3 < _DAT_00808f2c) {
          param_3 = param_3 * _DAT_00801360;
          uVar2 = CONCAT44(param_4,s__s_SEC_00854fd4);
        }
        else {
          param_3 = param_3 / _DAT_00808f2c;
          uVar2 = CONCAT44(param_4,s__s_MIN_00854fdc);
        }
      }
      else {
        param_3 = param_3 / _DAT_00c0d3f4;
        uVar2 = CONCAT44(param_4,s__s_HOURS_00854fe4);
      }
    }
    else {
      param_3 = param_3 / _DAT_00c0d378;
      uVar2 = CONCAT44(param_4,s__s_DAYS_00854ff0);
    }
    SStr_PrintfVaStack(local_104,0x100,uVar2);
    if (param_3 <= DAT_007ffd74) {
      param_3 = 0.0;
    }
    dVar3 = (double)param_3;
    if (param_5 != 0) {
      uVar1 = FrameScript_GetText(0);
      SStr_PrintfVaStack(param_1,param_2,uVar1,param_5,dVar3);
      return;
    }
    uVar1 = FrameScript_GetText(0);
    SStr_PrintfVaStack(param_1,param_2,uVar1);
  }
  return;
}

