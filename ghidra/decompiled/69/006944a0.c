
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CMapAreaLow_LoadWdl(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  short local_5a0 [546];
  undefined1 local_15c [268];
  float local_50;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 uStack_3c;
  uint local_38;
  undefined4 uStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  float local_10;
  float local_c;
  int local_8;
  
  SStr_PrintfVaStack(local_15c,0x100,s__s__s_wdl_0086a638,&DAT_00c91f78,&DAT_00c961a0);
  thunk_SFile2_OpenFile(local_15c,&local_8);
  if (local_8 != 0) {
    local_20 = 0;
    local_1c = 0;
    SFile_ReadSyncOrEnqueueByKind(local_8,&local_20,8,0,0,0);
    SFile_ReadSyncOrEnqueueByKind(local_8,local_44,4,0,0,0);
    SFile_ReadSyncOrEnqueueByKind(local_8,&local_20,8,0,0,0);
    SFile_ReadSyncOrEnqueueByKind(local_8,&DAT_00c9a350,0x4000,0,0,0);
    iVar8 = 0;
    local_18 = 0;
    do {
      local_14 = 0;
      do {
        if ((&DAT_00c9a350)[iVar8] != 0) {
          SFile2_SetFilePointer(local_8,(&DAT_00c9a350)[iVar8],0,0);
          SFile_ReadSyncOrEnqueueByKind(local_8,&local_20,8,0,0,0);
          pfVar3 = (float *)CDataAllocator_Alloc(0,s___AVCMapAreaLow___0086a624,0xfffffffe);
          if (pfVar3 == (float *)0x0) {
            pfVar3 = (float *)0x0;
          }
          else {
            SegmentCount_Splat3(0);
            SegmentCount_Splat3(0);
            uVar9 = 0;
            uVar4 = SegmentCount_Splat3(0);
            StoreVec3AndScalar(uVar4,uVar9);
            SegmentCount_Splat3(0);
            pfVar3[0xd] = 0.0;
            pfVar3[0xe] = 0.0;
            pfVar3[0x230] = 0.0;
            pfVar3[0x231] = 0.0;
            pfVar3[0x232] = 0.0;
          }
          (&DAT_00c92078)[iVar8] = pfVar3;
          SFile_ReadSyncOrEnqueueByKind(local_8,local_5a0,0x442,0,0,0);
          local_10 = 3.4028235e+38;
          uVar6 = 0;
          pfVar7 = pfVar3 + 0xf;
          fVar1 = _DAT_008105b4;
          do {
            iVar5 = (int)local_5a0[uVar6];
            *pfVar7 = (float)iVar5;
            if ((float)iVar5 < local_10) {
              local_10 = (float)iVar5;
            }
            if (fVar1 < (float)iVar5) {
              fVar1 = (float)iVar5;
            }
            uVar6 = uVar6 + 1;
            pfVar7 = pfVar7 + 1;
          } while (uVar6 < 0x221);
          local_38 = local_18;
          uStack_34 = 0;
          local_40 = local_14;
          uStack_3c = 0;
          fVar2 = (float)local_18 * _DAT_0080fee4;
          pfVar3[2] = local_10;
          pfVar3[0xb] = fVar2;
          local_c = (float)local_14 * _DAT_008105b0 + _DAT_007ffab4;
          pfVar3[0xb] = local_c;
          local_30 = -fVar2 + _DAT_007ffab4;
          pfVar3[4] = local_c;
          pfVar3[10] = local_30;
          pfVar3[3] = local_30;
          pfVar3[5] = fVar1;
          local_50 = local_30 - _DAT_0080654c;
          *pfVar3 = local_50;
          fVar1 = local_c - _DAT_0080654c;
          pfVar3[1] = fVar1;
          local_50 = local_50 + pfVar3[3];
          local_2c = local_50 * _DAT_007ffa24;
          local_28 = (fVar1 + pfVar3[4]) * _DAT_007ffa24;
          pfVar3[6] = local_2c;
          local_24 = (local_10 + pfVar3[5]) * _DAT_007ffa24;
          pfVar3[7] = local_28;
          pfVar3[8] = local_24;
          fVar1 = pfVar3[3] - pfVar3[6];
          pfVar3[9] = SQRT(fVar1 * fVar1 +
                           (pfVar3[4] - pfVar3[7]) * (pfVar3[4] - pfVar3[7]) +
                           (pfVar3[5] - pfVar3[8]) * (pfVar3[5] - pfVar3[8]));
        }
        local_14 = local_14 + 0x10;
        iVar8 = iVar8 + 1;
      } while (local_14 < 0x400);
      local_18 = local_18 + 0x10;
    } while (local_18 < 0x400);
    SFile_CloseAndFreeFile(local_8);
  }
  return;
}

