
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CSimpleFont_SetShadowOffset(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar1 = lua_isnumber();
  if ((iVar1 != 0) && (iVar1 = lua_isnumber(), iVar1 != 0)) {
    fVar2 = (float10)lua_tonumber();
    fVar3 = (float10)lua_tonumber();
    fVar4 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar3 / (fVar4 * (float10)_DAT_007ffd68)))
    ;
    fVar4 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar2 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar2 / (fVar4 * (float10)_DAT_007ffd68)))
    ;
    if (((float)fVar2 != (float)param_2[0x18]) ||
       (((float)fVar3 != (float)param_2[0x19] || ((param_2[0xe] & 0x800U) == 0)))) {
      param_2[0x17] = param_2[0x17];
      param_2[0x18] = (int)(float)fVar2;
      param_2[0x19] = (int)(float)fVar3;
      param_2[0xe] = param_2[0xe] | 0x808;
    }
    param_2[0xb] = param_2[0xb] & 0xfffffff7;
    (**(code **)(*param_2 + 0x14))();
    return 0;
  }
  luaL_error(param_3,s_Usage___s_SetShadowOffset_x__y__0087c6e8,param_1);
  return 0;
}

