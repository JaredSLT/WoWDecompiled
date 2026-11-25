
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CSimpleFont_SetSpacing(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_3,s_Usage___s_SetSpacing_spacing__0087c708,param_1);
    return 0;
  }
  fVar2 = (float10)lua_tonumber();
  fVar3 = (float10)GetScreenWidth_LoadAspectTimes075();
  fVar2 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar2 / (fVar3 * (float10)_DAT_007ffd68)));
  if (((float10)_DAT_008029d4 <= ABS(fVar2 - (float10)(float)param_2[0x14])) ||
     ((param_2[0xe] & 0x1000U) == 0)) {
    param_2[0x14] = (int)(float)fVar2;
    param_2[0xe] = param_2[0xe] | 0x1010;
  }
  param_2[0xb] = param_2[0xb] & 0xffffffef;
  (**(code **)(*param_2 + 0x14))();
  return 0;
}

