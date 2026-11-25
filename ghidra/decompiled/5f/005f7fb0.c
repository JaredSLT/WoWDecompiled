
void __thiscall GameObject_C_SetQueriedTemplate(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x214) = param_2;
  (**(code **)(**(int **)(param_1 + 0x210) + 0x60))();
  return;
}

