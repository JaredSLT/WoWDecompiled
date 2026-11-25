
void __fastcall Lua_MoveNSlots_DAT_00ceeac0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int local_8;
  
  local_8 = param_3;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * -0x10;
  if (0 < param_3) {
    param_3 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 8) + param_3);
      puVar1 = *(undefined4 **)(param_2 + 8);
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      puVar1[3] = puVar2[3];
      if (puVar2[1] == 0) {
        puVar1[1] = DAT_00ceeac0;
      }
      else if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = puVar2[1];
      }
      param_3 = param_3 + 0x10;
      local_8 = local_8 + -1;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x10;
    } while (local_8 != 0);
  }
  return;
}

