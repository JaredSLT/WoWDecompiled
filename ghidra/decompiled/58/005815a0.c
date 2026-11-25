
undefined4 __thiscall SoundProviderPreferencesRec_Copy(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1,4,0,0,0);
  local_58 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_5c,4,0,0,0);
  local_54 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 8,4,0,0,0);
  local_50 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xc,4,0,0,0);
  local_4c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x10,4,0,0,0);
  local_48 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x14,4,0,0,0);
  local_44 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x18,4,0,0,0);
  local_40 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x1c,4,0,0,0);
  local_3c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x20,4,0,0,0);
  local_38 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x24,4,0,0,0);
  local_34 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x28,4,0,0,0);
  local_30 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x2c,4,0,0,0);
  local_2c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x30,4,0,0,0);
  local_28 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x34,4,0,0,0);
  local_24 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x38,4,0,0,0);
  local_20 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x3c,4,0,0,0);
  local_1c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x40,4,0,0,0);
  local_18 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x44,4,0,0,0);
  local_14 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x48,4,0,0,0);
  local_10 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x4c,4,0,0,0);
  local_c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x50,4,0,0,0);
  local_8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x54,4,0,0,0);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x58,4,0,0,0);
  iVar3 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x5c,4,0,0,0);
  if (((((((((((((((((((((((iVar3 == 0 || iVar2 == 0) || local_8 == 0) || local_c == 0) ||
                        local_10 == 0) || local_14 == 0) || local_18 == 0) || local_1c == 0) ||
                    local_20 == 0) || local_24 == 0) || local_28 == 0) || local_2c == 0) ||
                local_30 == 0) || local_34 == 0) || local_38 == 0) || local_3c == 0) ||
            local_40 == 0) || local_44 == 0) || local_48 == 0) || local_4c == 0) || local_50 == 0)
       || local_54 == 0) || local_58 == 0) || iVar1 == 0) {
    ConsoleClient_WriteLine();
    return 0;
  }
  if (param_3 != 0) {
    *(int *)(param_1 + 4) = local_5c + param_3;
    return 1;
  }
  *(undefined1 **)(param_1 + 4) = &DAT_00882748;
  return 1;
}

