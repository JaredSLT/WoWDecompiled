
void __thiscall Movement_C_SplineFinalTarget(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0xa4) + 0x18);
  *puVar1 = *puVar1 | 0x20000;
  puVar2 = *(undefined4 **)(param_1 + 0xa4);
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  return;
}

