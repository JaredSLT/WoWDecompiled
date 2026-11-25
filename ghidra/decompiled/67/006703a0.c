
undefined4 __fastcall WMOArea_ResolveCellOrIndex4c(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int local_8;
  
  if (DAT_00c9e384 == 0) {
    if (param_1 == 0) {
      return 0;
    }
    uVar1 = *(uint *)(param_1 + 0x20);
    local_8 = param_1;
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      uVar2 = *(uint *)(*(int *)(uVar1 + 8) + 8);
      if ((uVar2 & 0x10) == 0) {
        if ((uVar2 & 4) != 0) {
          *param_2 = *(int *)(*(int *)(uVar1 + 8) + 0x16c);
          return 1;
        }
      }
      else {
        cVar3 = WMOAreaTable_StoreBsearchHit(0xffffffff,&local_8);
        if ((cVar3 != '\0') && (iVar4 = *(int *)(local_8 + 0x28), iVar4 != 0)) goto LAB_00670446;
      }
    }
    iVar4 = WMOArea_CellField16c();
  }
  else {
    if ((DAT_0086a2cc < 0) || (DAT_00c0daac < DAT_0086a2cc)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(DAT_00c0daa8 + DAT_0086a2cc * 4);
    }
    iVar4 = *(int *)(iVar4 + 0x4c);
    if (iVar4 == 0) {
      return 0;
    }
  }
LAB_00670446:
  *param_2 = iVar4;
  return 1;
}

