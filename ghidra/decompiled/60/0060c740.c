
uint __thiscall Unit_TestSpellIdBitOrScan(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = Unit_C_IsActivePlayer();
  if (cVar1 == '\0') {
    piVar2 = *(int **)(param_1 + 8);
    if (((*piVar2 == DAT_00b714a0) && (piVar2 = (int *)piVar2[1], piVar2 == DAT_00b714a4)) &&
       (param_2 <= DAT_00c0d78c)) {
      piVar2 = (int *)0x0;
      do {
        if ((int *)piVar2[0x2dbc26] == param_2) {
          return CONCAT31((int3)((uint)piVar2 >> 8),1);
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < (int *)0x1000);
    }
  }
  else {
    piVar2 = param_2;
    if (param_2 <= DAT_00c0d78c) {
      return CONCAT31((uint3)((uint)param_2 >> 0xd),
                      (*(uint *)(DAT_00b710fc + ((uint)param_2 >> 5) * 4) &
                      1 << ((byte)param_2 & 0x1f)) != 0);
    }
  }
  return (uint)piVar2 & 0xffffff00;
}

