
void CMapObjGroup_VertArray_FreePool(void)

{
  int *piVar1;
  int *piVar2;
  
  while (((piVar1 = DAT_00ce26d4, ((uint)DAT_00ce26d4 & 1) == 0 && (DAT_00ce26d4 != (int *)0x0)) &&
         (DAT_00ce26d4 != (int *)0x0))) {
    NTempest_C3Vector_FreeStorage();
    CMapObjGroup_VertArray_UnlinkNode();
    if (*piVar1 != 0) {
      piVar2 = (int *)CMapObjGroup_VertArray_PrevLink(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUVertArray_CMapObjGroup___0086b788,0xfffffffe,0);
  }
  return;
}

