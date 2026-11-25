
undefined4 __fastcall Script_SortRealms(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usgae__SortRealms__type___00838098);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  iVar1 = SStr_CmpNI(uVar2,&DAT_00838090,0x7fffffff);
  if (iVar1 == 0) {
    Glue_PromoteRealmSortKeyAndSignal();
    return 0;
  }
  iVar1 = SStr_CmpNI(uVar2,&DAT_00838088,0x7fffffff);
  if (iVar1 == 0) {
    Glue_PromoteRealmSortKeyAndSignal();
    return 0;
  }
  iVar1 = SStr_CmpNI(uVar2,s_characters_0083807c,0x7fffffff);
  if (iVar1 == 0) {
    Glue_PromoteRealmSortKeyAndSignal();
    return 0;
  }
  SStr_CmpNI(uVar2,&DAT_00838074,0x7fffffff);
  Glue_PromoteRealmSortKeyAndSignal();
  return 0;
}

