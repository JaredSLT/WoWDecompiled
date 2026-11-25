
void __fastcall Lua_StrbufAppendTostringOrFlush(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar1 = lua_tostring();
  if (uVar1 <= (uint)((int)param_1 + (0x20c - *param_1))) {
    puVar2 = (undefined4 *)lua_tostring_Index2adr();
    puVar5 = (undefined4 *)*param_1;
    for (uVar4 = uVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar4 = uVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar2;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    *param_1 = *param_1 + uVar1;
    Lua_lua_settop();
    return;
  }
  iVar3 = Lua_PushStrbufAndResetCursor();
  if (iVar3 != 0) {
    Lua_lua_insert();
  }
  param_1[1] = param_1[1] + 1;
  Lua_ConcatUntilLongOrFew();
  return;
}

