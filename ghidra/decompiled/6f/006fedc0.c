
void __fastcall luaU_LoadMem_MaybeSwap(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    luaU_LoadBlock_OrEOZ(param_3);
  }
  else {
    puVar2 = (undefined1 *)(param_2 + -1 + param_3);
    if (param_3 != 0) {
      do {
        uVar1 = luaU_LoadByte_OrEOZ();
        *puVar2 = uVar1;
        puVar2 = puVar2 + -1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
  }
  return;
}

