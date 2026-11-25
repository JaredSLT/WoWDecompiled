
/* re-combat.md: size stated next to this address */

void __thiscall GameObject_C_SetState(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x27c);
  if (param_2 != iVar1) {
    *(int *)(param_1 + 0x27c) = param_2;
    (**(code **)(**(int **)(param_1 + 0x210) + 0x28))(iVar1,param_2);
  }
  return;
}

