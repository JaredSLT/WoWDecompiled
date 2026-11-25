
void __fastcall Lua_lua_settop(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (-1 < param_2) {
    param_2 = param_2 * 0x10;
    if (puVar1 < (undefined4 *)(*(int *)(param_1 + 0xc) + param_2)) {
      do {
        *(undefined4 **)(param_1 + 8) = puVar1 + 4;
        *puVar1 = 0;
        puVar1[1] = DAT_00ceeac0;
        puVar1 = *(undefined4 **)(param_1 + 8);
      } while (puVar1 < (undefined4 *)(*(int *)(param_1 + 0xc) + param_2));
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 0xc) + param_2;
    return;
  }
  *(undefined4 **)(param_1 + 8) = puVar1 + (param_2 + 1) * 4;
  return;
}

