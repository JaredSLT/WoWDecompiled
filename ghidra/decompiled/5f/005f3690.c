
void __thiscall Child110_CopyVec3_24(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x110);
  *param_2 = *(undefined4 *)(iVar1 + 0x24);
  param_2[1] = *(undefined4 *)(iVar1 + 0x28);
  param_2[2] = *(undefined4 *)(iVar1 + 0x2c);
  return;
}

