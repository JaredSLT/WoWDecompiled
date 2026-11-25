
void __thiscall CSimpleMessageScrollFrameDisplayNode_InitFrom(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0081cf1c;
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  iVar2 = *(int *)(param_2 + 8);
  param_1[2] = iVar2;
  piVar1 = (int *)(iVar2 + 0x134);
  *piVar1 = *piVar1 + 1;
  return;
}

