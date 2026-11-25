
void __thiscall luaM_realloc_(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_1 != 0) {
    *(int *)(*(int *)(param_1 + 0x10) + 0x28) = *(int *)(*(int *)(param_1 + 0x10) + 0x28) - param_2;
    piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
    *piVar1 = *piVar1 + param_3;
  }
  lmemPool_realloc(param_3);
  return;
}

