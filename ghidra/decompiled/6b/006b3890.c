
void MapObj_ExpireLoadedByCountdown(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  uint local_c;
  uint local_8;
  
  DAT_00cbe580 = GxMesh_DrawBatchesMode3_BoxInside;
  DAT_00cbe4b4 = GxMesh_DrawBatchesMode4_DayNight;
  DAT_00cbe320 = 0;
  DAT_00ca80c4 = 0;
  DAT_00ca8080 = 0;
  if ((DAT_00c7b2a4 & 0x80000) == 0) {
    if ((DAT_00c7b2a4 & 0x800) == 0) {
      DAT_00cbe4b4 = GxMesh_DrawStreamF4_Count13c;
    }
    else if ((DAT_00c7b2a4 & 0x200) == 0) {
      DAT_00cbe4b4 = GxMesh_DrawStreamD8_Count13c;
    }
  }
  else {
    DAT_00cbe580 = GxMesh_DrawFlagTris_20_4_8;
    DAT_00cbe4b4 = GxMesh_DrawFlagTris_20_4_8;
  }
  DAT_00cbe584 = 0;
  DAT_00cbe4b8 = 0;
  if (((DAT_00ca8044 & 1) != 0) || (uVar6 = DAT_00ca8044, DAT_00ca8044 == 0)) {
    local_8 = 0;
    uVar6 = local_8;
  }
  while ((local_8 = uVar6, (local_8 & 1) == 0 && (local_8 != 0))) {
    local_c = *(uint *)(DAT_00ca803c + 4 + local_8);
    if (((local_c & 1) != 0) || (local_c == 0)) {
      local_c = 0;
    }
    WorldFrame_ScaleFlag10RgbByDay();
    uVar6 = *(uint *)(local_8 + 0x1ec);
    if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
      uVar6 = 0;
    }
    for (; ((uVar6 & 1) == 0 && (uVar6 != 0));
        uVar6 = *(uint *)(*(int *)(local_8 + 0x1e4) + uVar6 + 4)) {
      iVar2 = *(int *)(uVar6 + 4);
      if (iVar2 != 0) {
        *(float *)(iVar2 + 8) = *(float *)(iVar2 + 8) - DAT_00c62510;
        if (*(float *)(*(int *)(uVar6 + 4) + 8) < DAT_007ffd74) {
          VBBList_MergeTwoIntoParentArea(*(int *)(uVar6 + 4));
          *(undefined4 *)(uVar6 + 4) = 0;
        }
      }
      iVar2 = *(int *)(uVar6 + 8);
      if (iVar2 != 0) {
        *(float *)(iVar2 + 8) = *(float *)(iVar2 + 8) - DAT_00c62510;
        if (*(float *)(*(int *)(uVar6 + 8) + 8) < DAT_007ffd74) {
          VBBList_MergeTwoIntoParentArea(*(int *)(uVar6 + 8));
          *(undefined4 *)(uVar6 + 8) = 0;
        }
      }
      fVar4 = *(float *)(uVar6 + 0x15c) - DAT_00c62510;
      *(float *)(uVar6 + 0x15c) = fVar4;
      if ((fVar4 < DAT_007ffd74 != (fVar4 == DAT_007ffd74)) && (*(int *)(uVar6 + 0x150) != 0)) {
        MapObjGroup_ReleaseLoaded();
        iVar2 = *(int *)(uVar6 + 0x168);
        piVar1 = (int *)(uVar6 + 0x168);
        if (iVar2 != 0) {
          uVar3 = *(uint *)(uVar6 + 0x16c);
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar5 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar5 = iVar2;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar6 + 0x16c);
          *piVar1 = 0;
          *(undefined4 *)(uVar6 + 0x16c) = 0;
        }
      }
    }
    uVar6 = local_c;
    if (*(int *)(local_8 + 0x1c8) == 0) {
      fVar4 = *(float *)(local_8 + 0x1cc) - DAT_00c62510;
      *(float *)(local_8 + 0x1cc) = fVar4;
      uVar6 = local_c;
      if (fVar4 < DAT_007ffd74 != (fVar4 == DAT_007ffd74)) {
        if (*(int *)(local_8 + 0xc) != 0) {
          iVar2 = *(int *)(local_8 + 8);
          piVar1 = (int *)(local_8 + 8);
          if (iVar2 != 0) {
            uVar6 = *(uint *)(local_8 + 0xc);
            if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
              piVar5 = (int *)((int)piVar1 + (uVar6 - *(int *)(iVar2 + 4)));
            }
            else {
              piVar5 = (int *)(uVar6 & 0xfffffffe);
            }
            *piVar5 = iVar2;
            *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(local_8 + 0xc);
            *piVar1 = 0;
            *(undefined4 *)(local_8 + 0xc) = 0;
          }
          iVar2 = *(int *)(local_8 + 0x10);
          piVar1 = (int *)(local_8 + 0x10);
          if (iVar2 != 0) {
            uVar6 = *(uint *)(local_8 + 0x14);
            if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
              piVar5 = (int *)((int)piVar1 + (uVar6 - *(int *)(iVar2 + 4)));
            }
            else {
              piVar5 = (int *)(uVar6 & 0xfffffffe);
            }
            *piVar5 = iVar2;
            *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(local_8 + 0x14);
            *piVar1 = 0;
            *(undefined4 *)(local_8 + 0x14) = 0;
          }
        }
        MapObj_Unlink1b8ReleaseAndFree();
        uVar6 = local_c;
      }
    }
  }
  return;
}

