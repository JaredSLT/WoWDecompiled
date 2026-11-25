
void CMap_LoadWdtReadGlobalWmo(void)

{
  int *piVar1;
  int iVar2;
  undefined1 local_15c [256];
  undefined1 local_5c [4];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  thunk_SFile2_OpenFile(&DAT_00c960a0,&local_8);
  if (local_8 == 0) {
    SErr_FatalViaStack08(s_CMap__LoadWdt___failed__s_0086a644,&DAT_00c960a0);
    return;
  }
  local_10 = 0;
  local_c = 0;
  SFile_ReadSyncOrEnqueueByKind(local_8,&local_10,8,0,0,0);
  SFile_ReadSyncOrEnqueueByKind(local_8,&DAT_00c96314,4,0,0,0);
  SFile_ReadSyncOrEnqueueByKind(local_8,&local_10,8,0,0,0);
  SFile_ReadSyncOrEnqueueByKind(local_8,&DAT_00c9e35c,0x20,0,0,0);
  SFile_ReadSyncOrEnqueueByKind(local_8,&local_10,8,0,0,0);
  SFile_ReadSyncOrEnqueueByKind(local_8,&DAT_00c89f50,0x8000,0,0,0);
  if ((DAT_00c9e35c & 1) != 0) {
    SFile_ReadSyncOrEnqueueByKind(local_8,&local_10,8,0,0,0);
    SFile_ReadSyncOrEnqueueByKind(local_8,local_15c,local_c,0,0,0);
    SFile_ReadSyncOrEnqueueByKind(local_8,&local_10,8,0,0,0);
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    SegmentCount_Splat3(0);
    CameraClip_SetSixDwords(0);
    SFile_ReadSyncOrEnqueueByKind(local_8,local_5c,0x40,0,0,0);
    local_58 = DAT_00c9a320;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    DAT_00c9a320 = DAT_00c9a320 + -1;
    CMapObjDef_FindOrPlaceFromDef(&local_1c);
    iVar2 = MapObj_AllocNodeInc0eLink1c();
    *(undefined4 *)(iVar2 + 8) = 0;
    piVar1 = (int *)(DAT_00c9e350 + iVar2);
    if (*(int *)(DAT_00c9e350 + iVar2) != 0) {
      CMapLight_UnlinkNode();
    }
    *piVar1 = (int)DAT_00c9e354;
    piVar1[1] = DAT_00c9e354[1];
    DAT_00c9e354[1] = iVar2;
    DAT_00c9e384 = 1;
    DAT_00c9e354 = piVar1;
  }
  SFile_CloseAndFreeFile(local_8);
  return;
}

