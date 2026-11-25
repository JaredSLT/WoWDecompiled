
undefined4 RAID_INSTANCE_INFO_FMT(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_90c [2048];
  undefined1 local_10c [256];
  undefined4 local_c;
  uint local_8;
  
  CDataStore_ReadU32_ObjectUpdate(&param_2);
  if (param_2 != 0) {
    local_c = FrameScript_GetText(0);
    uVar2 = param_2;
    if (DAT_00b4fdf0 <= param_2) {
      if (DAT_00b4fdf0 < param_2) {
        RaidInstanceInfo_Grow(param_2 - DAT_00b4fdf0,1);
      }
      DAT_00b4fdf0 = uVar2;
    }
    local_8 = 0;
    if (param_2 != 0) {
      iVar3 = 0;
      do {
        CDataStore_ReadU32(DAT_00b4fdf4 + iVar3);
        CDataStore_ReadU32(iVar3 + 8 + DAT_00b4fdf4);
        CDataStore_ReadU32_ObjectUpdate(iVar3 + 4 + DAT_00b4fdf4);
        iVar1 = *(int *)(iVar3 + DAT_00b4fdf4);
        if (((-1 < iVar1) && (iVar1 <= DAT_00c0daac)) &&
           (iVar1 = *(int *)(DAT_00c0daa8 + iVar1 * 4), iVar1 != 0)) {
          FormatDuration_dd_dh_dm_ds(*(undefined4 *)(iVar3 + 8 + DAT_00b4fdf4));
          SStr_PrintfVaStack(local_90c,0x800,local_c,*(undefined4 *)(iVar1 + 0x10 + DAT_00c0e080 * 4),
                       *(undefined4 *)(iVar3 + 4 + DAT_00b4fdf4),local_10c);
        }
        local_8 = local_8 + 1;
        iVar3 = iVar3 + 0xc;
      } while (local_8 < param_2);
    }
  }
  DAT_00b6e5e8 = param_2;
  FrameScript_SignalEvent();
  return 1;
}

