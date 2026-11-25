
uint __fastcall Lua_index2adr(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (0 < param_2) {
    uVar1 = *(int *)(param_1 + 0xc) + -0x10 + param_2 * 0x10;
    return -(uint)(uVar1 < *(uint *)(param_1 + 8)) & uVar1;
  }
  if (-10000 < param_2) {
    return param_2 * 0x10 + *(int *)(param_1 + 8);
  }
  if (param_2 == -0x2711) {
    return param_1 + 0x40;
  }
  if (param_2 != -10000) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + -8);
    if (-0x2711 - param_2 <= (int)(uint)*(byte *)(iVar2 + 7)) {
      return (-0x2711 - param_2) * 0x10 + iVar2;
    }
    return 0;
  }
  return *(int *)(param_1 + 0x10) + 0x30;
}

