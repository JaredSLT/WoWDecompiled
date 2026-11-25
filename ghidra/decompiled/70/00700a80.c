
void __fastcall luaK_reserveregs(int param_1,int param_2)

{
  luaK_checkstack();
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_2;
  return;
}

