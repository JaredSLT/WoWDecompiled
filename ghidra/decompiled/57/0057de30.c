
undefined * __thiscall Map_dbc_Copy(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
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
  local_90 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_98,4,0,0,0);
  local_88 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 8,4,0,0,0);
  local_80 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xc,4,0,0,0);
  local_78 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_bc,4,0,0,0);
  local_70 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_b8,4,0,0,0);
  local_68 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_b4,4,0,0,0);
  local_60 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_b0,4,0,0,0);
  local_58 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_ac,4,0,0,0);
  local_50 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_a8,4,0,0,0);
  local_48 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_a4,4,0,0,0);
  local_40 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_a0,4,0,0,0);
  local_38 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x30,4,0,0,0);
  local_30 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x34,4,0,0,0);
  local_28 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x38,4,0,0,0);
  local_20 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x3c,4,0,0,0);
  local_18 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x40,4,0,0,0);
  local_10 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x44,4,0,0,0);
  local_8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x48,4,0,0,0);
  local_5c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x4c,4,0,0,0);
  local_84 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_e0,4,0,0,0);
  local_54 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_dc,4,0,0,0);
  local_c0 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_d8,4,0,0,0);
  local_4c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_d4,4,0,0,0);
  local_7c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_d0,4,0,0,0);
  local_44 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_cc,4,0,0,0);
  local_94 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_c8,4,0,0,0);
  local_3c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_c4,4,0,0,0);
  local_74 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x70,4,0,0,0);
  local_34 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_104,4,0,0,0);
  local_e4 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_100,4,0,0,0);
  local_2c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_fc,4,0,0,0);
  local_6c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_f8,4,0,0,0);
  local_24 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_f4,4,0,0,0);
  local_8c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_f0,4,0,0,0);
  local_1c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_ec,4,0,0,0);
  local_64 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_e8,4,0,0,0);
  local_14 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x94,4,0,0,0);
  local_9c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x98,4,0,0,0);
  local_c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x9c,4,0,0,0);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xa0,4,0,0,0);
  iVar3 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xa4,4,0,0,0);
  if (((((((((((((((((((((((((((((((((((((((((iVar3 == 0 || iVar2 == 0) || local_c == 0) ||
                                           local_9c == 0) || local_14 == 0) || local_64 == 0) ||
                                        local_1c == 0) || local_8c == 0) || local_24 == 0) ||
                                     local_6c == 0) || local_2c == 0) || local_e4 == 0) ||
                                  local_34 == 0) || local_74 == 0) || local_3c == 0) ||
                               local_94 == 0) || local_44 == 0) || local_7c == 0) || local_4c == 0)
                           || local_c0 == 0) || local_54 == 0) || local_84 == 0) || local_5c == 0)
                       || local_8 == 0) || local_10 == 0) || local_18 == 0) || local_20 == 0) ||
                   local_28 == 0) || local_30 == 0) || local_38 == 0) || local_40 == 0) ||
               local_48 == 0) || local_50 == 0) || local_58 == 0) || local_60 == 0) || local_68 == 0
           ) || local_70 == 0) || local_78 == 0) || local_80 == 0) || local_88 == 0) ||
      local_90 == 0) || iVar1 == 0) {
    ConsoleClient_WriteLine();
    return (undefined *)0x0;
  }
  if (param_3 != 0) {
    *(int *)(param_1 + 4) = local_98 + param_3;
    *(int *)(param_1 + 0x10) = local_bc + param_3;
    *(int *)(param_1 + 0x14) = local_b8 + param_3;
    *(int *)(param_1 + 0x18) = local_b4 + param_3;
    *(int *)(param_1 + 0x1c) = local_b0 + param_3;
    *(int *)(param_1 + 0x20) = local_ac + param_3;
    *(int *)(param_1 + 0x24) = local_a8 + param_3;
    *(int *)(param_1 + 0x28) = local_a4 + param_3;
    *(int *)(param_1 + 0x2c) = local_a0 + param_3;
    *(int *)(param_1 + 0x50) = local_e0 + param_3;
    *(int *)(param_1 + 0x54) = local_dc + param_3;
    *(int *)(param_1 + 0x58) = local_d8 + param_3;
    *(int *)(param_1 + 0x5c) = local_d4 + param_3;
    *(int *)(param_1 + 0x60) = local_d0 + param_3;
    *(int *)(param_1 + 100) = local_cc + param_3;
    *(int *)(param_1 + 0x68) = local_c8 + param_3;
    *(int *)(param_1 + 0x6c) = local_c4 + param_3;
    *(int *)(param_1 + 0x74) = local_104 + param_3;
    *(int *)(param_1 + 0x78) = local_100 + param_3;
    *(int *)(param_1 + 0x7c) = local_fc + param_3;
    *(int *)(param_1 + 0x80) = local_f8 + param_3;
    *(int *)(param_1 + 0x84) = local_f4 + param_3;
    *(int *)(param_1 + 0x88) = local_f0 + param_3;
    *(int *)(param_1 + 0x8c) = local_ec + param_3;
    *(int *)(param_1 + 0x90) = local_e8 + param_3;
    return (undefined *)0x1;
  }
  *(undefined1 **)(param_1 + 4) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x10) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x14) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x18) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x1c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x20) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x24) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x28) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x2c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x50) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x54) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x58) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x5c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x60) = &DAT_00882748;
  *(undefined1 **)(param_1 + 100) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x68) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x6c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x74) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x78) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x7c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x80) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x84) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x88) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x8c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x90) = &DAT_00882748;
  return &DAT_00882701;
}

