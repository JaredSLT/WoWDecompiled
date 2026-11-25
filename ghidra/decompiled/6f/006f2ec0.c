
void __fastcall luaD_CopySlotGrowIncrTop(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[3] = param_2[3];
  if (param_2[1] == 0) {
    puVar1[1] = DAT_00ceeac0;
  }
  else if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = param_2[1];
  }
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x11) {
    luaD_growstack();
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  return;
}

