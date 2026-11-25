
void __fastcall luaD_pcallTwoUDiscard(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_3;
  local_c = param_2;
  luaD_pcall(&local_c,*(int *)(param_1 + 8) - *(int *)(param_1 + 0x1c),0);
  return;
}

