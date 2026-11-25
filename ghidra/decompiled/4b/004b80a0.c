
int __fastcall GetBindingKey(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    iVar1 = 0;
    uVar2 = lua_tostring_Index2adr();
    iVar3 = UIBindings_FindField14_ByName1c_AndInt18(uVar2,0);
    while (iVar3 != 0) {
      iVar1 = iVar1 + 1;
      Lua_PushCStringOrNil();
      iVar3 = UIBindings_FindField14_ByName1c_AndInt18(uVar2,iVar1);
    }
    return iVar1;
  }
  luaL_error(param_1,s_Usage__GetBindingKey__COMMAND___008470c4);
  return 0;
}

