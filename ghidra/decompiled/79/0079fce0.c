
undefined4 __fastcall CSimpleFont_SetJustifyV(undefined4 param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 != 0) {
    lua_tostring_Index2adr();
    iVar2 = FrameXML_LookupJustify();
    if (iVar2 != 0) {
      uVar1 = param_2[0x15];
      uVar3 = (uVar1 ^ param_3) & 0x38 ^ uVar1;
      if ((uVar3 != uVar1) || ((param_2[0xe] & 0x200U) == 0)) {
        param_2[0x15] = uVar3;
        param_2[0xe] = param_2[0xe] | 0x202;
      }
      param_2[0xb] = param_2[0xb] & 0xfffffffd;
      (**(code **)(*param_2 + 0x14))();
      return 0;
    }
  }
  luaL_error(param_3,s_Usage___s_SetJustifyV__justify___0087c7a0,param_1);
  return 0;
}

