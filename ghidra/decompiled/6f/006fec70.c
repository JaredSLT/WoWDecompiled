
int __fastcall Lua_lundump_LoadFunction(undefined4 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = luaF_newproto();
  iVar3 = luaU_LoadString();
  *(int *)(iVar2 + 0x20) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0x20) = param_2;
  }
  uVar4 = luaU_LoadInt();
  *(undefined4 *)(iVar2 + 0x3c) = uVar4;
  uVar1 = luaU_LoadByte_OrEOZ();
  *(undefined1 *)(iVar2 + 0x44) = uVar1;
  uVar1 = luaU_LoadByte_OrEOZ();
  *(undefined1 *)(iVar2 + 0x45) = uVar1;
  uVar1 = luaU_LoadByte_OrEOZ();
  *(undefined1 *)(iVar2 + 0x46) = uVar1;
  uVar1 = luaU_LoadByte_OrEOZ();
  *(undefined1 *)(iVar2 + 0x47) = uVar1;
  Lua_lundump_LoadLines();
  Lua_lundump_LoadLocals();
  Lua_lundump_BadNupvaluesReadExpected();
  Lua_lundump_BadConstantType();
  Lua_lundump_LoadCode();
  iVar3 = luaG_symbexec_ff();
  if (iVar3 == 0) {
    luaG_runerror(*param_1,s_bad_code_in__s_00871f20,param_1[4]);
  }
  return iVar2;
}

