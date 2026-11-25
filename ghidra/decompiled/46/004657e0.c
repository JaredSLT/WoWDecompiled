
void __fastcall ObjectMgr_AdvanceFieldWatchers(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  uVar1 = param_1[2];
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while ((uVar4 = uVar1, (uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar1 = *(uint *)(*param_1 + 4 + uVar4);
    piVar3 = (int *)(uVar4 + 0x18);
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      iVar2 = *(int *)(*param_1 + uVar4);
      piVar3 = (int *)(*param_1 + uVar4);
      if (iVar2 != 0) {
        uVar4 = piVar3[1];
        if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
          piVar5 = (int *)((int)piVar3 + (uVar4 - *(int *)(iVar2 + 4)));
        }
        else {
          piVar5 = (int *)(uVar4 & 0xfffffffe);
        }
        *piVar5 = iVar2;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
    }
  }
  return;
}

