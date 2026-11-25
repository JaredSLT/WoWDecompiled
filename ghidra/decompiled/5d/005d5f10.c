
void __thiscall Obj110_CopyVec3_14(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  *param_2 = *(undefined4 *)(iVar1 + 0x14);
  param_2[1] = *(undefined4 *)(iVar1 + 0x18);
  param_2[2] = *(undefined4 *)(iVar1 + 0x1c);
  return;
}

