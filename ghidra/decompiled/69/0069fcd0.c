
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_CMapObjDef_StaticDtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_00ca7cf8 & 1) == 0) {
    DAT_00ca7cf8 = DAT_00ca7cf8 | 1;
    iVar5 = 0;
    _DAT_00ca7d98 = &PTR_FUN_008108ac;
    _DAT_00ca7da8 = 0;
    while (((DAT_00ca7da4 & 1) == 0 && (DAT_00ca7da4 != 0))) {
      TSExplicitList_CMapObjDef_ResolveLink(DAT_00ca7da4);
      CMapObjDef_UnlinkNodeIfLinked();
    }
    uVar6 = 0;
    uVar3 = DAT_00ca7da4;
    if (DAT_00ca7db0 != 0) {
      do {
        iVar1 = iVar5 + DAT_00ca7db4;
        while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_CMapObjDef_ResolveLink(uVar2);
          CMapObjDef_UnlinkNodeIfLinked();
          uVar3 = DAT_00ca7da4;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar6 < DAT_00ca7db0);
    }
    uVar6 = 0;
    if (DAT_00ca7db0 != 0) {
      do {
        TSExplicitList_CMapObjDef_UnlinkHead();
        uVar6 = uVar6 + 1;
        uVar3 = DAT_00ca7da4;
      } while (uVar6 < DAT_00ca7db0);
    }
    if (DAT_00ca7db4 != 0) {
      SMem3_FreeLockedAlways1(DAT_00ca7db4,s___AV__TSExplicitList_VCMapObjDef_0086a6a4,0xfffffffe,0);
      uVar3 = DAT_00ca7da4;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      iVar5 = *(int *)(DAT_00ca7d9c + uVar3);
      piVar4 = (int *)(DAT_00ca7d9c + uVar3);
      if (iVar5 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00ca7da4;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00ca7da4;
        }
      }
    }
    if (DAT_00ca7da0 != 0) {
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)&DAT_00ca7da0 + (uVar3 - *(int *)(DAT_00ca7da0 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = DAT_00ca7da0;
      *(uint *)(DAT_00ca7da0 + 4) = DAT_00ca7da4;
      DAT_00ca7da0 = 0;
      DAT_00ca7da4 = 0;
    }
  }
  return;
}

