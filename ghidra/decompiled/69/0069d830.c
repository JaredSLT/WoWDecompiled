
undefined4 WMOArea_ResolveName(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  iVar3 = Collide_FirstFlag10RecordIfEnabled(local_8,local_14,local_10,local_c);
  puVar1 = param_1;
  if (iVar3 == 0) {
    return 0;
  }
  *param_1 = &DAT_00882748;
  cVar2 = WMOAreaTable_StoreBsearchHit(0xffffffff,&param_1);
  if (cVar2 != '\0') {
    pcVar4 = (char *)param_1[DAT_00c0e080 + 0xb];
    if (*pcVar4 == '\0') {
      iVar3 = param_1[10];
      if ((iVar3 == 0) && (iVar3 = WMOArea_CellField16c(), iVar3 == 0)) {
        return 1;
      }
      if (iVar3 < 0) {
        return 1;
      }
      if (DAT_00c0e04c < iVar3) {
        return 1;
      }
      iVar3 = *(int *)(DAT_00c0e048 + iVar3 * 4);
      if (iVar3 == 0) {
        return 1;
      }
      pcVar4 = *(char **)(iVar3 + 0x2c + DAT_00c0e080 * 4);
    }
    *puVar1 = pcVar4;
  }
  return 1;
}

