
undefined4 __fastcall Object_ResolveWmoAreaName(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = WMOArea_ResolveName(param_2);
  return uVar1;
}

