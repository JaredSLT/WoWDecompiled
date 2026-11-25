
/* re-ui.md: SetSavedAccountName is this address */

undefined4 __fastcall SetSavedAccountName(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetSavedAccountName__acco_00837c28);
    return 0;
  }
  uVar6 = 1;
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = 1;
  uVar2 = lua_tostring_Index2adr(1,0,0,1);
  ConsoleVar_Set(uVar2,uVar3,uVar4,uVar5,uVar6);
  return 0;
}

