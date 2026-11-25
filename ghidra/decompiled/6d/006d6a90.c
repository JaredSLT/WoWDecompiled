
void __thiscall CopyVec3_This_Plus8(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  uVar1 = *(undefined4 *)(iVar3 + 0x10);
  uVar2 = *(undefined4 *)(iVar3 + 0xc);
  *param_2 = *(undefined4 *)(iVar3 + 8);
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  return;
}

