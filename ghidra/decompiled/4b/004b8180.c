
undefined4 __fastcall RunBinding(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    uVar3 = 1;
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 != 0) {
      uVar5 = 0x7fffffff;
      puVar4 = &DAT_00847074;
      uVar2 = lua_tostring_Index2adr(&DAT_00847074,0x7fffffff);
      iVar1 = SStr_CmpNI(uVar2,puVar4,uVar5);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
    }
    uVar2 = lua_tostring_Index2adr(uVar3);
    KeyCommand_DispatchDown(uVar2,uVar3);
    return 0;
  }
  luaL_error(param_1,s_Usage__RunBinding__COMMAND___00847104);
  return 0;
}

