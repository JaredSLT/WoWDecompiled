
int __fastcall FT_AllocGlyphF8Rows_SetFormat4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (**(code **)(param_2 + 0x24))();
  piVar1 = (int *)(param_1 + 0x130);
  if (*piVar1 == 0) {
    iVar3 = FT_Mem_AllocZero(piVar1);
    if (iVar3 == 0) {
      iVar4 = 0;
      *(int *)(param_1 + 300) = iVar2;
      if (0 < iVar2) {
        iVar2 = 0;
        do {
          *(undefined4 *)(*piVar1 + 4 + iVar2) = 4;
          iVar4 = iVar4 + 1;
          iVar2 = iVar2 + 0xf8;
        } while (iVar4 < *(int *)(param_1 + 300));
        return 0;
      }
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

