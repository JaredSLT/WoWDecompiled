
undefined4 __fastcall GetBindingAction(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    uVar2 = lua_tostring_Index2adr();
    JenkinsHash_LookupDword1c_MaskFieldCc(uVar2);
    Lua_PushCStringOrNil();
    return 1;
  }
  luaL_error(param_1,s_Usage__GetBindingAction__KEY___008470e4);
  return 0;
}

