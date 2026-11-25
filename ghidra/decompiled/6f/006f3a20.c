
void __fastcall lua_pushlightuserdata(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  *puVar1 = 2;
  puVar1[1] = DAT_00ceeac0;
  puVar1[2] = param_2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  return;
}

