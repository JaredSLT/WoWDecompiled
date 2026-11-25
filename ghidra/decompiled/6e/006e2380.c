
int * __fastcall HandleCastFailed_MatchFailStringRow(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = DAT_00c0db90;
  if (0 < DAT_00c0db94) {
    do {
      if ((iVar3 < 0) || (piVar1 = piVar2, DAT_00c0db94 <= iVar3)) {
        piVar1 = (int *)0x0;
      }
      if ((*piVar1 == param_1) && ((param_2 & 1 << ((byte)piVar1[1] & 0x1f)) != 0)) {
        return piVar1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 0x1d;
    } while (iVar3 < DAT_00c0db94);
  }
  return (int *)0x0;
}

