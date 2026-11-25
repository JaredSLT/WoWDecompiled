
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_CMapObj_StaticDtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_00ca7ec4 & 1) == 0) {
    DAT_00ca7ec4 = DAT_00ca7ec4 | 1;
    iVar5 = 0;
    _DAT_00ca8038 = &PTR_FUN_00810998;
    DAT_00ca8048 = 0;
    while (((DAT_00ca8044 & 1) == 0 && (DAT_00ca8044 != 0))) {
      TSExplicitList_CMapObj_LinkAtOffset(DAT_00ca8044);
      TSExplicitList_CMapObj_UnlinkNode();
    }
    uVar6 = 0;
    uVar3 = DAT_00ca8044;
    if (DAT_00ca8050 != 0) {
      do {
        iVar1 = iVar5 + DAT_00ca8054;
        while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_CMapObj_LinkAtOffset(uVar2);
          TSExplicitList_CMapObj_UnlinkNode();
          uVar3 = DAT_00ca8044;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar6 < DAT_00ca8050);
    }
    uVar6 = 0;
    if (DAT_00ca8050 != 0) {
      do {
        TSExplicitList_CMapObj_UnlinkAll();
        uVar6 = uVar6 + 1;
        uVar3 = DAT_00ca8044;
      } while (uVar6 < DAT_00ca8050);
    }
    if (DAT_00ca8054 != 0) {
      SMem3_FreeLockedAlways1(DAT_00ca8054,s___AV__TSExplicitList_VCMapObj____0086a84c,0xfffffffe,0);
      uVar3 = DAT_00ca8044;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      iVar5 = *(int *)(DAT_00ca803c + uVar3);
      piVar4 = (int *)(DAT_00ca803c + uVar3);
      if (iVar5 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00ca8044;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00ca8044;
        }
      }
    }
    if (DAT_00ca8040 != 0) {
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)&DAT_00ca8040 + (uVar3 - *(int *)(DAT_00ca8040 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = DAT_00ca8040;
      *(uint *)(DAT_00ca8040 + 4) = DAT_00ca8044;
      DAT_00ca8040 = 0;
      DAT_00ca8044 = 0;
    }
  }
  return;
}

