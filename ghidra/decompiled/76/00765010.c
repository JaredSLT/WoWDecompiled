
undefined4 __thiscall CSimpleTop_HitTestFromLastStrataB4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = 8;
  param_1 = param_1 + 0xcf4;
LAB_00765030:
  iVar1 = *(int *)(param_1 + -4);
  iVar5 = *(int *)(iVar1 + 8);
  param_1 = param_1 + -4;
  iVar2 = iVar2 + -1;
  while (iVar5 != 0) {
    iVar3 = iVar5 * 4;
    iVar5 = iVar5 + -1;
    uVar4 = *(uint *)(*(int *)(*(int *)(iVar1 + 0x14) + -4 + iVar3) + 0x14);
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    for (; ((uVar4 & 1) == 0 && (uVar4 != 0));
        uVar4 = *(uint *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x14) + iVar5 * 4) + 0xc) + uVar4 + 4))
    {
      iVar3 = CSimpleFrame_HitTestRectOrParent(param_2);
      if (iVar3 != 0) {
        if ((*(byte *)(uVar4 + 0xb4) & 1) != 0) goto LAB_007650b8;
        uVar4 = *(uint *)(uVar4 + 0x9c);
        goto joined_r0x007650a1;
      }
    }
  }
  goto LAB_007650bc;
joined_r0x007650a1:
  if (uVar4 == 0) goto LAB_007650bc;
  if ((*(byte *)(uVar4 + 0xb4) & 1) != 0) goto LAB_007650b8;
  uVar4 = *(uint *)(uVar4 + 0x9c);
  goto joined_r0x007650a1;
LAB_007650b8:
  if (uVar4 != 0) {
    CSimpleTop_OccludeStrataAndRaise(uVar4,0);
    return 1;
  }
LAB_007650bc:
  if (iVar2 == 0) {
    return 0;
  }
  goto LAB_00765030;
}

