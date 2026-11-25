
undefined4 __fastcall Object_CacheWmoAreaName(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = WMOArea_CacheName(param_2,param_3);
  return uVar1;
}

