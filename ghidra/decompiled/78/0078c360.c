
undefined4 CSimpleMovieFrame_LoadAvi(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 local_148 [260];
  int local_44;
  int local_40;
  uint local_3c;
  int iStack_38;
  int local_34;
  int local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  uVar5 = 0;
  local_8 = 0;
  SStr_PrintfVaStack(local_148,0x104,s__s_avi_0087ab3c,param_1);
  iVar2 = SFile2_OpenFile(0,local_148,1,&local_8);
  if (iVar2 != 0) {
    puVar7 = (undefined1 *)0x0;
    puVar3 = (undefined1 *)0x0;
    local_c = 0;
    param_1 = (undefined1 *)0x0;
    local_18 = 0;
    local_20 = 0;
    iVar2 = SFile_ReadSyncOrEnqueueByKind(local_8,local_2c,0xc,0,0,0);
    if (((iVar2 != 0) && (iVar2 = SStr_CmpNI(local_2c,&DAT_0087ab34,4), iVar2 == 0)) &&
       (iVar2 = SStr_CmpNI(local_24,&DAT_0087ab2c,4), iVar2 == 0)) {
      iVar2 = SFile_ReadSyncOrEnqueueByKind(local_8,local_2c,8,0,0,0);
      uVar6 = local_28;
      while (iVar2 != 0) {
        local_28 = uVar6;
        iVar2 = SStr_CmpNI(local_2c,&DAT_0087ab24,4);
        if (iVar2 == 0) {
          iVar2 = SFile_ReadSyncOrEnqueueByKind(local_8,local_2c,4,0,0,0);
          if (iVar2 == 0) break;
          uVar6 = uVar6 - 4;
          iVar2 = SStr_CmpNI(local_2c,&DAT_0087ab1c,4);
          if (iVar2 == 0) {
            local_c = uVar6;
            Crt_chkstk_Probe();
            iVar2 = SFile_ReadSyncOrEnqueueByKind(local_8,&stack0xfffffeac,uVar6,0,0,0);
            puVar3 = &stack0xfffffeac;
            goto joined_r0x0078c50d;
          }
          iVar2 = SStr_CmpNI(local_2c,&DAT_0087ab14,4);
          if (iVar2 == 0) {
            local_20 = SFile2_SetFilePointer(local_8,0,0,1);
          }
LAB_0078c51a:
          SFile2_SetFilePointer(local_8,uVar6,0,1);
        }
        else {
          iVar2 = SStr_CmpNI(local_2c,&DAT_0087ab0c,4);
          if (iVar2 != 0) goto LAB_0078c51a;
          local_18 = uVar6;
          Crt_chkstk_Probe();
          iVar2 = SFile_ReadSyncOrEnqueueByKind(local_8,&stack0xfffffeac,uVar6,0,0,0);
          puVar7 = &stack0xfffffeac;
          param_1 = &stack0xfffffeac;
joined_r0x0078c50d:
          if (iVar2 == 0) break;
        }
        iVar2 = SFile_ReadSyncOrEnqueueByKind(local_8,local_2c,8,0,0,0);
        uVar6 = local_28;
      }
      local_34 = -1;
      local_30 = -1;
      uVar6 = 0;
      local_1c = 0;
      if (local_c != 0) {
        do {
          puVar7 = puVar3 + uVar6;
          iVar2 = SStr_CmpNI(puVar7,&DAT_0087ab24,4);
          if (iVar2 == 0) {
            uVar6 = uVar6 + 0xc;
          }
          else {
            local_10 = *(int *)(puVar3 + uVar6 + 4);
            iVar2 = SStr_CmpNI(puVar7,&DAT_0087ab04,4);
            if (iVar2 == 0) {
              iVar2 = SStr_CmpNI(puVar3 + uVar6 + 8,&DAT_0087aafc,4);
              if (iVar2 == 0) {
                local_3c = *(uint *)(puVar3 + uVar6 + 0x20);
                iStack_38 = iVar2;
                local_44 = *(int *)(puVar3 + uVar6 + 0x1c);
                local_40 = iVar2;
                local_34 = local_1c;
                *(float *)(local_14 + 0x33c) =
                     (float)*(uint *)(puVar3 + uVar6 + 0x20) /
                     (float)*(int *)(puVar3 + uVar6 + 0x1c);
                *(undefined4 *)(local_14 + 0x348) = *(undefined4 *)(puVar3 + uVar6 + 0x28);
              }
              iVar2 = SStr_CmpNI(puVar3 + uVar6 + 8,&DAT_0087aaf4,4);
              if (iVar2 == 0) {
                local_30 = local_1c;
              }
              local_1c = local_1c + 1;
            }
            else {
              iVar2 = SStr_CmpNI(puVar7,&DAT_0087aaec,4);
              if (((iVar2 == 0) && (-1 < local_34)) && (local_30 < 0)) {
                *(undefined4 *)(local_14 + 0x340) = *(undefined4 *)(puVar3 + uVar6 + 0xc);
                *(undefined4 *)(local_14 + 0x344) = *(undefined4 *)(puVar3 + uVar6 + 0x10);
              }
            }
            uVar6 = uVar6 + 8 + local_10;
          }
          puVar7 = param_1;
        } while (uVar6 < local_c);
      }
      iVar2 = local_14;
      uVar6 = 0;
      *(undefined4 *)(local_14 + 0x3a4) = 0;
      *(undefined4 *)(local_14 + 0x3ac) = 0;
      if (local_18 != 0) {
        do {
          if (puVar7[uVar6 + 2] == 'd') {
            *(int *)(local_14 + 0x3a4) =
                 *(int *)(local_14 + 0x3a4) + *(int *)(puVar7 + uVar6 + 0xc) + 4;
          }
          if (puVar7[uVar6 + 2] == 'w') {
            *(int *)(local_14 + 0x3ac) = *(int *)(local_14 + 0x3ac) + *(int *)(puVar7 + uVar6 + 0xc)
            ;
          }
          uVar6 = uVar6 + 0x10;
        } while (uVar6 < local_18);
      }
      uVar5 = SMem3_AllocThenZeroIfFlag8(*(undefined4 *)(local_14 + 0x3a4),
                           s_E__build_buildWoW_ENGINE_Source__0087aab0,0x144,0);
      *(undefined4 *)(iVar2 + 0x39c) = uVar5;
      local_c = SMem3_AllocThenZeroIfFlag8(*(undefined4 *)(iVar2 + 0x3ac),
                             s_E__build_buildWoW_ENGINE_Source__0087aab0,0x145,0);
      piVar4 = *(int **)(iVar2 + 0x39c);
      *(uint *)(iVar2 + 0x3a8) = local_c;
      uVar6 = 0;
      if (local_18 != 0) {
        do {
          if (puVar7[uVar6 + 2] == 'd') {
            iVar2 = *(int *)(puVar7 + uVar6 + 8);
            iVar1 = *(int *)(puVar7 + uVar6 + 0xc);
            *piVar4 = iVar1;
            SFile2_SetFilePointer(local_8,iVar2 + 4 + local_20,0,0);
            SFile_ReadSyncOrEnqueueByKind(local_8,piVar4 + 1,iVar1,0,0,0);
            piVar4 = (int *)((int)(piVar4 + 1) + iVar1);
            puVar7 = param_1;
          }
          if (puVar7[uVar6 + 2] == 'w') {
            local_10 = *(int *)(puVar7 + uVar6 + 0xc);
            SFile2_SetFilePointer(local_8,*(int *)(puVar7 + uVar6 + 8) + 4 + local_20,0,0);
            SFile_ReadSyncOrEnqueueByKind(local_8,local_c,local_10,0,0,0);
            local_c = local_c + local_10;
          }
          uVar6 = uVar6 + 0x10;
        } while (uVar6 < local_18);
      }
      *(undefined4 *)(local_14 + 0x3a0) = *(undefined4 *)(local_14 + 0x39c);
      uVar5 = 1;
    }
  }
  if (local_8 != 0) {
    SFile_CloseAndFreeFile(local_8);
  }
  return uVar5;
}

