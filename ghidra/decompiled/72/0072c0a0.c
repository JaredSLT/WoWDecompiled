
undefined4 LCD_SplayRotateTwice(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = *param_1;
  iVar5 = 1 - param_2;
  iVar2 = *(int *)(*(int *)(iVar1 + 4 + iVar5 * 4) + 4 + param_2 * 4);
  iVar3 = *(int *)(iVar1 + 4 + iVar5 * 4);
  *param_1 = iVar2;
  *(undefined4 *)(iVar1 + 4 + iVar5 * 4) = *(undefined4 *)(iVar2 + 4 + param_2 * 4);
  *(int *)(*param_1 + 4 + param_2 * 4) = iVar1;
  *(undefined4 *)(iVar3 + 4 + param_2 * 4) = *(undefined4 *)(*param_1 + 4 + iVar5 * 4);
  *(int *)(*param_1 + 4 + iVar5 * 4) = iVar3;
  uVar4 = *(uint *)(*param_1 + 0xc);
  *(uint *)(*(int *)(*param_1 + 4) + 0xc) = -(((int)uVar4 < 1) - 1 & uVar4);
  uVar4 = *(uint *)(*param_1 + 0xc);
  *(uint *)(*(int *)(*param_1 + 8) + 0xc) = -((-1 < (int)uVar4) - 1 & uVar4);
  *(undefined4 *)(*param_1 + 0xc) = 0;
  return 1;
}

