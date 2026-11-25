
void __fastcall CMapLight_RelinkIdleOrRebuild(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if ((((*(uint *)(param_1 + 0x20) & 1) != 0) || (*(uint *)(param_1 + 0x20) == 0)) &&
     (*(int *)(param_1 + 0x84) == 0)) {
    iVar2 = MapObj_AllocNodeInc0eLink1c();
    *(undefined4 *)(iVar2 + 8) = 0;
    piVar1 = (int *)(DAT_00ce81d4 + iVar2);
    if (*piVar1 != 0) {
      piVar3 = (int *)MaskedLinkOrBias(0xffffffff);
      *piVar3 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    *piVar1 = (int)DAT_00ce81d8;
    piVar1[1] = DAT_00ce81d8[1];
    DAT_00ce81d8[1] = iVar2;
    DAT_00ce81d8 = piVar1;
  }
  if ((DAT_00c9e380 != 0) && (*(int *)(param_1 + 0x84) != 0)) {
    uVar4 = *(uint *)(param_1 + 0x20);
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
      uVar4 = *(uint *)(*(int *)(param_1 + 0x18) + 4 + uVar4);
      CMapLight_UnlinkDecShortAndFree();
    }
    RebuildCenterMinMaxFrom_88_AndRadius_ec();
    CMapLight_LinkMapObjSlotsInAabb();
    CMapLight_LinkAdtCellsInAabb();
    return;
  }
  return;
}

