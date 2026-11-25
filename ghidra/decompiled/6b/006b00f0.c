
void __thiscall
SpawnDoodadsDcAndWmosE8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_14 = 0x46855555;
  local_10 = 0x46855555;
  local_c = 0;
  for (; param_4 != 0; param_4 = param_4 + -1) {
    iVar2 = CMapDoodadDef_InsertNegatedScaledM2(&local_14);
    local_8 = MapObj_AllocNodeInc0eLink1c();
    *(int *)(local_8 + 8) = param_1;
    piVar4 = (int *)(*(int *)(param_1 + 0xdc) + local_8);
    if (*(int *)(*(int *)(param_1 + 0xdc) + local_8) != 0) {
      piVar3 = (int *)MaskedLinkOrBias(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    iVar1 = *(int *)(param_1 + 0xe0);
    *piVar4 = iVar1;
    piVar4[1] = *(int *)(iVar1 + 4);
    *(int *)(iVar1 + 4) = local_8;
    *(int **)(param_1 + 0xe0) = piVar4;
    *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) | 4;
    *(undefined4 *)(iVar2 + 0xa4) = 0x3f800000;
    if ((*(int *)(iVar2 + 0x88) != 0) && (iVar2 = CM2Model_RequireLoadedChildren(0,0), iVar2 != 0)) {
      Aabb_RaiseZOrCopyMinMaxPair();
    }
  }
  if (param_5 != 0) {
    param_4 = param_5;
    do {
      CMapObjDef_FindOrPlaceFromDef(&local_14);
      iVar2 = MapObj_AllocNodeInc0eLink1c();
      *(int *)(iVar2 + 8) = param_1;
      piVar4 = (int *)(*(int *)(param_1 + 0xe8) + iVar2);
      if (*(int *)(*(int *)(param_1 + 0xe8) + iVar2) != 0) {
        piVar3 = (int *)MaskedLinkOrBias(0xffffffff);
        *piVar3 = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
      }
      iVar1 = *(int *)(param_1 + 0xec);
      *piVar4 = iVar1;
      piVar4[1] = *(int *)(iVar1 + 4);
      *(int *)(iVar1 + 4) = iVar2;
      param_4 = param_4 + -1;
      *(int **)(param_1 + 0xec) = piVar4;
    } while (param_4 != 0);
  }
  return;
}

