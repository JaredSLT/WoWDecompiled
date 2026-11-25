
void __fastcall luaC_link(int param_1,undefined4 *param_2,undefined1 param_3)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10);
  *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x10) = param_2;
  *(undefined1 *)((int)param_2 + 5) = 0;
  *(undefined1 *)(param_2 + 1) = param_3;
  return;
}

