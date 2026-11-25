
bool LCD_SplayRotateOnce(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar1 = *param_1;
  iVar4 = 1 - param_2;
  bVar3 = *(int *)(*(int *)(iVar1 + 4 + iVar4 * 4) + 0xc) != 0;
  iVar2 = *(int *)(iVar1 + 4 + iVar4 * 4);
  *param_1 = iVar2;
  *(undefined4 *)(iVar1 + 4 + iVar4 * 4) = *(undefined4 *)(iVar2 + 4 + param_2 * 4);
  *(int *)(*param_1 + 4 + param_2 * 4) = iVar1;
  iVar2 = *param_1;
  if (param_2 == 0) {
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
    *(int *)(iVar1 + 0xc) = -*(int *)(*param_1 + 0xc);
    return bVar3;
  }
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  *(int *)(iVar1 + 0xc) = -*(int *)(*param_1 + 0xc);
  return bVar3;
}

