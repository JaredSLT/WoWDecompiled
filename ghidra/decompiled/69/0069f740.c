
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CMapDoodadDef_AtexitRelease(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_00ca7cf0 & 1) == 0) {
    DAT_00ca7cf0 = DAT_00ca7cf0 | 1;
    iVar5 = 0;
    _DAT_00ca7dc0 = &PTR_FUN_0081089c;
    _DAT_00ca7dd0 = 0;
    while (((DAT_00ca7dcc & 1) == 0 && (DAT_00ca7dcc != 0))) {
      TSExplicitList_CMapDoodadDef_ResolveLink(DAT_00ca7dcc);
      CMapDoodadDef_UnlinkNodeIfLinked();
    }
    uVar6 = 0;
    uVar3 = DAT_00ca7dcc;
    if (DAT_00ca7dd8 != 0) {
      do {
        iVar1 = iVar5 + DAT_00ca7ddc;
        while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_CMapDoodadDef_ResolveLink(uVar2);
          CMapDoodadDef_UnlinkNodeIfLinked();
          uVar3 = DAT_00ca7dcc;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar6 < DAT_00ca7dd8);
    }
    uVar6 = 0;
    if (DAT_00ca7dd8 != 0) {
      do {
        TSExplicitList_CMapDoodadDef_UnlinkHead();
        uVar6 = uVar6 + 1;
        uVar3 = DAT_00ca7dcc;
      } while (uVar6 < DAT_00ca7dd8);
    }
    if (DAT_00ca7ddc != 0) {
      SMem3_FreeLockedAlways1(DAT_00ca7ddc,s___AV__TSExplicitList_VCMapDoodad_0086a668,0xfffffffe,0);
      uVar3 = DAT_00ca7dcc;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      iVar5 = *(int *)(DAT_00ca7dc4 + uVar3);
      piVar4 = (int *)(DAT_00ca7dc4 + uVar3);
      if (iVar5 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00ca7dcc;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00ca7dcc;
        }
      }
    }
    if (DAT_00ca7dc8 != 0) {
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)&DAT_00ca7dc8 + (uVar3 - *(int *)(DAT_00ca7dc8 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = DAT_00ca7dc8;
      *(uint *)(DAT_00ca7dc8 + 4) = DAT_00ca7dcc;
      DAT_00ca7dc8 = 0;
      DAT_00ca7dcc = 0;
    }
  }
  return;
}

