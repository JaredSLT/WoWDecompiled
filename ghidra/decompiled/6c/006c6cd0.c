
void __fastcall FontGlyph_UnlinkClearThenFreelistFour(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  if (param_1[2] != 0) {
    FontGlyph_UnlinkNodeThenRelinkClear();
  }
  piVar3 = param_1 + 0xc;
  iVar4 = 4;
  do {
    piVar1 = piVar3 + -1;
    piVar3 = piVar3 + -1;
    if (*piVar1 != 0) {
      VirtZeroThenFreelistPush();
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = *param_1;
  if (iVar4 != 0) {
    uVar2 = param_1[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar3 = (int *)((int)param_1 + (uVar2 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar3 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar3 = iVar4;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

