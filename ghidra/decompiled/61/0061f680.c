
void CEffect_UnlinkDecRef_IfTickPast54_OrField3d8Zero(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = DAT_00c4dec8;
  while (piVar1 = DAT_00c4dee4, iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 0x8c);
    iVar3 = thunk_ServerLink_TruncTickOrTsc();
    piVar1 = (int *)(iVar4 + 0x54);
    iVar4 = iVar2;
    if (iVar3 != *piVar1 && -1 < iVar3 - *piVar1) {
      CEffect_UnlinkAt88();
      CEffect_DecRefAt84();
    }
  }
  while (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    piVar1 = (int *)piVar1[0x23];
    if ((iVar4 == 0) || (iVar4 = Return_Field3d8(), iVar4 == 0)) {
      CEffect_UnlinkAt88();
      CEffect_DecRefAt84();
    }
  }
  return;
}

