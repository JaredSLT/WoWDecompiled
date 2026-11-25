
void __thiscall Movement_C_SplineFinalPoint(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0xa4) + 0x18);
  *puVar1 = *puVar1 | 0x10000;
  iVar2 = *(int *)(param_1 + 0xa4);
  *(undefined4 *)(iVar2 + 8) = *param_2;
  *(undefined4 *)(iVar2 + 0xc) = param_2[1];
  *(undefined4 *)(iVar2 + 0x10) = param_2[2];
  return;
}

