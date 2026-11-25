
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall VideoHardware_DetectHardware(undefined2 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_424 [1024];
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined8 local_18;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar5 = 0;
  local_20 = param_2;
  if (DAT_00c518d8 == 0) {
    puVar6 = &local_8;
    uVar1 = VideoHardware_dbc(puVar6);
    iVar2 = thunk_SFile2_OpenFile(uVar1,puVar6);
    if (iVar2 == 0) {
      uVar1 = VideoHardware_dbc();
      SErr_FatalViaStack0c(0x85100079,s_Unable_to_open__s_0082e4c8,uVar1);
    }
    SFile_ReadSyncOrEnqueueByKind(local_8,&local_1c,4,0,0,0);
    if (local_1c == 0x43424457) {
      SFile_ReadSyncOrEnqueueByKind(local_8,&DAT_00c518cc,4,0,0,0);
      if (DAT_00c518cc == 0) {
        SFile_CloseAndFreeFile(local_8);
      }
      else {
        SFile_ReadSyncOrEnqueueByKind(local_8,&local_24,4,0,0,0);
        if (local_24 != 0x16) {
          uVar1 = VideoHardware_dbc(local_24,0x16);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_number_of_columns___0082e490,uVar1);
        }
        SFile_ReadSyncOrEnqueueByKind(local_8,(int)&local_18 + 4,4,0,0,0);
        if (local_18._4_4_ != 0x58) {
          uVar1 = VideoHardware_dbc(local_18._4_4_,0x58);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_row_size__found__i__0082e460,uVar1);
        }
        DbcFile_ReadU32();
        DAT_00c518c8 = SMem3_AllocThenZeroIfFlag8(DAT_00c518cc * 0x58 + local_10,s____DB_WowClientDB_h_00865724,
                                    0x4c,0);
        iVar2 = DAT_00c518cc * 0x58 + DAT_00c518c8;
        DAT_00c518d4 = 0;
        local_c = 0;
        if (0 < DAT_00c518cc) {
          do {
            if (iVar5 + DAT_00c518c8 != 0) {
              VideoHardware_ReturnArg();
            }
            VideoHardwareRec_Copy(local_8,iVar2);
            iVar3 = *(int *)(iVar5 + DAT_00c518c8);
            if (*(int *)(iVar5 + DAT_00c518c8) <= DAT_00c518d4) {
              iVar3 = DAT_00c518d4;
            }
            local_c = local_c + 1;
            iVar5 = iVar5 + 0x58;
            DAT_00c518d4 = iVar3;
          } while (local_c < DAT_00c518cc);
        }
        iVar5 = SFile_ReadSyncOrEnqueueByKind(local_8,iVar2,local_10,0,0,0);
        if (iVar5 == 0) {
          uVar1 = VideoHardware_dbc();
          SErr_FatalViaStack08(s__s__Cannot_read_string_table_0082e440,uVar1);
        }
        SFile_CloseAndFreeFile(local_8);
        DAT_00c518d0 = (undefined4 *)
                       SMem3_AllocThenZeroIfFlag8(DAT_00c518d4 * 4 + 4,s____DB_WowClientDB_h_00865724,0x61,0);
        puVar6 = DAT_00c518d0;
        for (uVar4 = DAT_00c518d4 * 4 + 4U >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar6 = 0;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        iVar5 = 0;
        if (0 < DAT_00c518cc) {
          iVar2 = 0;
          do {
            DAT_00c518d0[*(int *)(DAT_00c518c8 + iVar2)] = DAT_00c518c8 + iVar2;
            iVar5 = iVar5 + 1;
            iVar2 = iVar2 + 0x58;
          } while (iVar5 < DAT_00c518cc);
        }
        DAT_00c518d8 = 1;
      }
    }
    else {
      SFile_CloseAndFreeFile(local_8);
    }
  }
  local_18 = CpuHz_PowrprofOrWait();
  if ((float)local_18 * _DAT_0080e2e4 <= _DAT_0080e2e0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  iVar5 = DetectHardware_DeviceAdapterID(param_1 + 2,param_1 + 4);
  if (iVar5 != 0) {
    VideoHardware_MatchRow();
  }
  if (*(int *)(param_1 + 0xe) == 0) {
    *param_1 = 0xffff;
    iVar5 = thunk_CGxDevice_DeviceAdapterInfer();
    if (iVar5 != 0) {
      VideoHardware_MatchRow();
    }
  }
  iVar5 = *(int *)(param_1 + 0xe);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)(param_1 + 0x16) = *(int *)(param_1 + 0xc) * 0x18 + 0x8655d8;
  if ((iVar5 < 0) || (DAT_00c518d4 < iVar5)) {
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_00c518d0[iVar5];
  }
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined **)(param_1 + 0x18) = &DAT_00865608;
  VideoHardware_PromptHWVideoID();
  thunk_CGxDevice_FormatLogAndAppend(s_DetectHardware____00865770);
  SStr_PrintfVaStack(local_424,0x400,s_cpuIdx___d_00865764,*(undefined4 *)(param_1 + 0xc));
  thunk_CGxDevice_FormatLogAndAppend(local_424);
  SStr_PrintfVaStack(local_424,0x400,s_videoID___d_00865754,*(undefined4 *)(param_1 + 0xe));
  thunk_CGxDevice_FormatLogAndAppend(local_424);
  SStr_PrintfVaStack(local_424,0x400,s_soundIdx___d_00865744,*(undefined4 *)(param_1 + 0x10));
  thunk_CGxDevice_FormatLogAndAppend(local_424);
  SStr_PrintfVaStack(local_424,0x400,s_memIdx___d_00865738,*(undefined4 *)(param_1 + 0x12));
  thunk_CGxDevice_FormatLogAndAppend(local_424);
  return;
}

