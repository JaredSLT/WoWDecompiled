
undefined4 __fastcall luaZ_openspace(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((uint)param_2[1] < param_3) {
    if (param_3 < 0x20) {
      param_3 = 0x20;
    }
    uVar1 = luaM_realloc_(param_2[1],param_3,s_E__build_buildWoW_ENGINE_SOURCE__00871b80,0x4b);
    *param_2 = uVar1;
    param_2[1] = param_3;
  }
  return *param_2;
}

