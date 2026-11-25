
undefined4 __fastcall CSimpleFont_SetAlpha(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    lua_tonumber();
    cVar1 = TheTruncateItCalls();
    if ((cVar1 != *(char *)((int)param_2 + 0x5b)) || ((param_2[0xe] & 0x400U) == 0)) {
      *(char *)((int)param_2 + 0x5b) = cVar1;
      param_2[0xe] = param_2[0xe] | 0x404;
    }
    param_2[0xb] = param_2[0xb] & 0xfffffffb;
    (**(code **)(*param_2 + 0x14))();
    return 0;
  }
  luaL_error(param_3,s_Usage___s_SetAlpha_alpha__0087c51c,param_1);
  return 0;
}

