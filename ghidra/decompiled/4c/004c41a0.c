
undefined4 __fastcall PastDraw_CopyNthLiveQuadAndAge(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  piVar1 = &DAT_00b71c50;
  iVar4 = 0;
  while( true ) {
    if (*piVar1 != 0) {
      iVar4 = iVar4 + 1;
    }
    if (iVar4 == param_1) break;
    piVar1 = piVar1 + 6;
    iVar3 = iVar3 + 1;
    if (0xb71caf < (int)piVar1) {
      return 0;
    }
  }
  iVar4 = 0;
  puVar2 = &DAT_00b71c50 + iVar3 * 6;
  do {
    *(undefined4 *)(param_2 + iVar4 * 4) = *puVar2;
    iVar4 = iVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar4 < 4);
  iVar4 = Tick500_ReturnCachedOrRefresh();
  *param_3 = iVar4 - (&DAT_00b71c4c)[iVar3 * 6];
  return 1;
}

