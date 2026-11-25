
void __thiscall CLayoutFrame_RefreshOrDefer(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  if (((param_2 == 0) || ((*(byte *)(param_1 + 0x3c) & 8) != 0)) ||
     (iVar1 = CLayoutFrame_ResolveCachedRect(), iVar1 == 0)) {
    iVar1 = CLayoutFrame_TestFlag4();
    if ((iVar1 != 0) &&
       (((*(byte *)(param_1 + 0x3c) & 2) != 0 || (*(int *)(DAT_00cf0bec + 4 + param_1) != 0)))) {
      *(undefined1 *)(param_1 + 0x38) = 6;
      return;
    }
    uVar3 = *(uint *)(param_1 + 0x3c);
    *(uint *)(param_1 + 0x3c) = uVar3 | 4;
    if ((uVar3 & 2) == 0) {
      CLayoutFrame_RelinkOwnerMark6();
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x34);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
        CLayoutFrame_RefreshOrDefer(0);
      }
    }
    return;
  }
  piVar4 = (int *)(param_1 + DAT_00cf0bec);
  if (piVar4[1] == 0) {
    return;
  }
  if (*piVar4 == 0) {
    return;
  }
  piVar2 = (int *)CLayoutFrame_DirtyNodeFromLink(0xffffffff);
  *piVar2 = *piVar4;
  *(int *)(*piVar4 + 4) = piVar4[1];
  *piVar4 = 0;
  piVar4[1] = 0;
  return;
}

