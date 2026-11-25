
undefined * __thiscall SpellRange_dbc_Copy(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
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
  local_48 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 4,4,0,0,0);
  local_40 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 8,4,0,0,0);
  local_38 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xc,4,0,0,0);
  local_30 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_6c,4,0,0,0);
  local_28 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_68,4,0,0,0);
  local_20 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_64,4,0,0,0);
  local_18 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_60,4,0,0,0);
  local_10 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_5c,4,0,0,0);
  local_8 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_58,4,0,0,0);
  local_44 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_54,4,0,0,0);
  local_2c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_50,4,0,0,0);
  local_4c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x30,4,0,0,0);
  local_24 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_90,4,0,0,0);
  local_3c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_8c,4,0,0,0);
  local_1c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_88,4,0,0,0);
  local_70 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_84,4,0,0,0);
  local_14 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_80,4,0,0,0);
  local_34 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_7c,4,0,0,0);
  local_c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_78,4,0,0,0);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_74,4,0,0,0);
  iVar3 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x54,4,0,0,0);
  if (((((((((((((((((((((iVar3 == 0 || iVar2 == 0) || local_c == 0) || local_34 == 0) ||
                      local_14 == 0) || local_70 == 0) || local_1c == 0) || local_3c == 0) ||
                  local_24 == 0) || local_4c == 0) || local_2c == 0) || local_44 == 0) ||
              local_8 == 0) || local_10 == 0) || local_18 == 0) || local_20 == 0) || local_28 == 0)
         || local_30 == 0) || local_38 == 0) || local_40 == 0) || local_48 == 0) || iVar1 == 0) {
    ConsoleClient_WriteLine();
    return (undefined *)0x0;
  }
  if (param_3 != 0) {
    *(int *)(param_1 + 0x10) = local_6c + param_3;
    *(int *)(param_1 + 0x14) = local_68 + param_3;
    *(int *)(param_1 + 0x18) = local_64 + param_3;
    *(int *)(param_1 + 0x1c) = local_60 + param_3;
    *(int *)(param_1 + 0x20) = local_5c + param_3;
    *(int *)(param_1 + 0x24) = local_58 + param_3;
    *(int *)(param_1 + 0x28) = local_54 + param_3;
    *(int *)(param_1 + 0x2c) = local_50 + param_3;
    *(int *)(param_1 + 0x34) = local_90 + param_3;
    *(int *)(param_1 + 0x38) = local_8c + param_3;
    *(int *)(param_1 + 0x3c) = local_88 + param_3;
    *(int *)(param_1 + 0x40) = local_84 + param_3;
    *(int *)(param_1 + 0x44) = local_80 + param_3;
    *(int *)(param_1 + 0x48) = local_7c + param_3;
    *(int *)(param_1 + 0x4c) = local_78 + param_3;
    *(int *)(param_1 + 0x50) = local_74 + param_3;
    return (undefined *)0x1;
  }
  *(undefined1 **)(param_1 + 0x10) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x14) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x18) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x1c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x20) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x24) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x28) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x2c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x34) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x38) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x3c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x40) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x44) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x48) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x4c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x50) = &DAT_00882748;
  return &DAT_00882701;
}

