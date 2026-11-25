
undefined4 __fastcall
SoundDef_Open1000IfInRadius_2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  iVar1 = SoundDef_Open1000IfInRadius(0,param_1,param_2,param_3,param_4,param_5);
  if ((iVar1 == 0) && (param_5._3_1_ == '\0')) {
    return 0;
  }
  return 1;
}

