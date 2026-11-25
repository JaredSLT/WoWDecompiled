
undefined4 __fastcall FrameScript_LoadChunkAndRef(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  
  FrameScript_GetLuaState();
  uVar3 = extraout_EDX;
  uVar1 = SStr_Len(param_1);
  iVar2 = Lua_LoadChunkSkipBom(uVar1,uVar3);
  if (iVar2 == 0) {
    uVar3 = luaL_ref_FreeList1();
    return uVar3;
  }
  return 0xffffffff;
}

