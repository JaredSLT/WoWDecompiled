
undefined4 __fastcall luaD_checkstack(int param_1,int param_2)

{
  uint uVar1;
  
  if (0x800 < (*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc) >> 4) + param_2) {
    return 0;
  }
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) <= param_2 * 0x10) {
    luaD_growstack();
  }
  uVar1 = *(int *)(param_1 + 8) + param_2 * 0x10;
  if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < uVar1) {
    *(uint *)(*(int *)(param_1 + 0x14) + 4) = uVar1;
  }
  return 1;
}

