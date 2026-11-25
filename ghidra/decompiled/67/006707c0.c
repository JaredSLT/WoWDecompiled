
int WorldObj_CreateBranchOnWmo(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  iVar3 = SStr_FindSubstrCmpN();
  if (iVar3 == 0) {
    iVar3 = CMapDoodadDef_FindOrSpawnScale1(param_1,param_2);
    *(undefined4 *)(iVar3 + 0x184) = param_5;
    *(undefined4 *)(iVar3 + 0x180) = param_4;
    *(uint *)(iVar3 + 0x90) = *(uint *)(iVar3 + 0x90) | 0x2000;
    if (param_3 != 0) {
      CMap_SnapCallerXYFromAabb(param_1);
      CMapDoodad_ReposeRaiseZIfModel(param_1);
    }
  }
  else {
    iVar3 = CMapObjDef_SpawnPosLoadGroup(param_1,param_2);
    *(undefined4 *)(iVar3 + 0x158) = param_4;
    *(undefined4 *)(iVar3 + 0x15c) = param_5;
    iVar4 = MapObj_AllocNodeInc0eLink1c();
    *(undefined4 *)(iVar4 + 8) = 0;
    iVar1 = *(int *)(DAT_00c9e350 + iVar4);
    piVar5 = (int *)(DAT_00c9e350 + iVar4);
    if (iVar1 != 0) {
      uVar2 = piVar5[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar6 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar6 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar6 = iVar1;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
    *piVar5 = (int)DAT_00c9e354;
    piVar5[1] = DAT_00c9e354[1];
    DAT_00c9e354[1] = iVar4;
    DAT_00c9e354 = piVar5;
    if (param_3 != 0) {
      CMap_SnapCallerXYFromAabb(param_1);
      CMapObj_ReposeMatsOrChildSlots(param_1);
      *(short *)(iVar3 + 0xe) = *(short *)(iVar3 + 0xe) + 1;
      return iVar3;
    }
  }
  *(short *)(iVar3 + 0xe) = *(short *)(iVar3 + 0xe) + 1;
  return iVar3;
}

