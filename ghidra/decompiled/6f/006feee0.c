
void __fastcall Lua_lundump_LoadMem(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  iVar2 = param_4;
  if (*(int *)(param_1 + 0xc) == 0) {
    luaU_LoadBlock_OrEOZ(param_3 * param_4);
  }
  else if (param_3 != 0) {
    puVar5 = (undefined1 *)(param_2 + param_4 + -1);
    param_4 = param_3;
    iVar1 = iVar2;
    puVar4 = puVar5;
    do {
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        uVar3 = luaU_LoadByte_OrEOZ();
        *puVar5 = uVar3;
        puVar5 = puVar5 + -1;
      }
      puVar5 = puVar4 + iVar2;
      param_4 = param_4 + -1;
      iVar1 = iVar2;
      puVar4 = puVar5;
    } while (param_4 != 0);
    return;
  }
  return;
}

