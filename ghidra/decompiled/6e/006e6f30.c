
void AbortCast_SendCancelCast12f(void)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if ((((DAT_00ceca88 != 0) && (-1 < DAT_00ceca88)) && (DAT_00ceca88 <= DAT_00c0d78c)) &&
     ((iVar1 = *(int *)(DAT_00c0d788 + DAT_00ceca88 * 4), iVar1 != 0 &&
      ((*(uint *)(iVar1 + 0x18) & 0x404) != 0)))) {
    AbortCast(0x1c);
  }
  if (((DAT_00cecaa8 != 0) && (-1 < DAT_00cecaa8)) &&
     ((DAT_00cecaa8 <= DAT_00c0d78c &&
      ((iVar1 = *(int *)(DAT_00c0d788 + DAT_00cecaa8 * 4), iVar1 != 0 &&
       ((*(uint *)(iVar1 + 0x18) & 0x404) != 0)))))) {
    if (DAT_00cecb20 == 0 && DAT_00cecb24 == 0) {
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x12f);
      CDataStore_AppendU32(DAT_00cecaa8);
      local_10[2] = 0;
      TheSendFanIn();
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      }
    }
    DAT_00cecaa8 = 0;
    DAT_00cecb20 = 0;
    DAT_00cecb24 = 0;
  }
  return;
}

