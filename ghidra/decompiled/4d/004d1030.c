
uint FindIndex_DAT_00b73128_In_DAT_00b72704(void)

{
  int *piVar1;
  uint uVar2;
  
  if ((DAT_00b73128 != 0 || DAT_00b7312c != 0) && (uVar2 = 0, DAT_00b73118 != 0)) {
    do {
      piVar1 = *(int **)(DAT_00b72704 + uVar2 * 4);
      if ((*piVar1 == DAT_00b73128) && (piVar1[1] == DAT_00b7312c)) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b73118);
  }
  return 0xffffffff;
}

