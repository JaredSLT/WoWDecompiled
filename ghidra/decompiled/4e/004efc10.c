
void TSExplicitList_MACRONODE_ShutdownOnce(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_00bdcbc8 & 1) == 0) {
    DAT_00bdcbc8 = DAT_00bdcbc8 | 1;
    iVar5 = 0;
    DAT_00bdcc38 = &PTR_FUN_00807b94;
    DAT_00bdcc48 = 0;
    while (((DAT_00bdcc44 & 1) == 0 && (DAT_00bdcc44 != 0))) {
      TSExplicitList_MACRONODE_PtrFromOffset(DAT_00bdcc44);
      TSExplicitList_MACRONODE_DetachNode();
    }
    uVar6 = 0;
    uVar3 = DAT_00bdcc44;
    if (DAT_00bdcc50 != 0) {
      do {
        iVar1 = iVar5 + DAT_00bdcc54;
        while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_MACRONODE_PtrFromOffset(uVar2);
          TSExplicitList_MACRONODE_DetachNode();
          uVar3 = DAT_00bdcc44;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar6 < DAT_00bdcc50);
    }
    uVar6 = 0;
    if (DAT_00bdcc50 != 0) {
      do {
        TSExplicitList_MACRONODE_UnlinkAll();
        uVar6 = uVar6 + 1;
        uVar3 = DAT_00bdcc44;
      } while (uVar6 < DAT_00bdcc50);
    }
    if (DAT_00bdcc54 != 0) {
      SMem3_FreeLockedAlways1(DAT_00bdcc54,s___AV__TSExplicitList_UMACRONODE__0084ca80,0xfffffffe,0);
      uVar3 = DAT_00bdcc44;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      iVar5 = *(int *)(DAT_00bdcc3c + uVar3);
      piVar4 = (int *)(DAT_00bdcc3c + uVar3);
      if (iVar5 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00bdcc44;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00bdcc44;
        }
      }
    }
    if (DAT_00bdcc40 != 0) {
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)&DAT_00bdcc40 + (uVar3 - *(int *)(DAT_00bdcc40 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = DAT_00bdcc40;
      *(uint *)(DAT_00bdcc40 + 4) = DAT_00bdcc44;
      DAT_00bdcc40 = 0;
      DAT_00bdcc44 = 0;
    }
  }
  return;
}

