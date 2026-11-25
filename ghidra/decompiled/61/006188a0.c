
void __thiscall Movement_C_SplineFinalAngle(int param_1,undefined4 param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0xa4) + 0x18);
  *puVar1 = *puVar1 | 0x40000;
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x14) = param_2;
  return;
}

