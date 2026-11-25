
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CMap_RefreshTilesDoodadsWmos(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (DAT_00c6325c != 0) {
    CMapLight_ClearIndex98ThenRelease();
  }
  _DAT_00c89f38 = 0;
  DAT_00c9a348 = 0;
  _DAT_00c91f50 = 0;
  MapObj_ExpireLoadedByCountdown();
  CMap_LoadFlaggedAdtInRect();
  if (DAT_00c962e8 != (code *)0x0) {
    (*DAT_00c962e8)(0x3f000000);
  }
  CMapDoodad_UpdateAabbOrGridA4();
  CMapLight_FreeOutsideShiftedRect();
  CMapObj_CullVisibleLoadSets();
  MapNode_SetFlag94AndLinkBucket();
  if (DAT_00c962e8 != (code *)0x0) {
    (*DAT_00c962e8)(0x3f800000);
  }
  if (param_1 != 0) {
    if ((DAT_00c7fbb8 != 0) && (_DAT_00801628 < DAT_00c7b2a0 - _DAT_00ca04f4)) {
      _DAT_00ca04f4 = DAT_00c7b2a0;
      uVar8 = 0;
      uVar7 = DAT_008102ac;
      uVar3 = TheTruncateItCalls(DAT_008102ac,0);
      CGxDevice_ExpandRectIfDevOrErr57(0,uVar3,uVar7,uVar8);
    }
    RetOnly_359();
    if ((((uint)DAT_00c89d9c & 1) != 0) || (piVar1 = DAT_00c89d9c, DAT_00c89d9c == (int *)0x0)) {
      piVar1 = (int *)0x0;
    }
    while ((piVar6 = piVar1, ((uint)piVar6 & 1) == 0 && (piVar6 != (int *)0x0))) {
      piVar1 = (int *)piVar6[1];
      iVar4 = AdvanceSpan_Return0IfPastEnd(DAT_00c62510);
      if (iVar4 == 0) {
        iVar4 = *piVar6;
        if (iVar4 != 0) {
          uVar2 = piVar6[1];
          if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
            piVar5 = (int *)((int)piVar6 + (uVar2 - *(int *)(iVar4 + 4)));
          }
          else {
            piVar5 = (int *)(uVar2 & 0xfffffffe);
          }
          *piVar5 = iVar4;
          *(int *)(*piVar6 + 4) = piVar6[1];
          *piVar6 = 0;
          piVar6[1] = 0;
        }
        *piVar6 = (int)DAT_00c81d3c;
        piVar6[1] = DAT_00c81d3c[1];
        DAT_00c81d3c[1] = (int)piVar6;
        DAT_00c81d3c = piVar6;
      }
    }
  }
  return;
}

