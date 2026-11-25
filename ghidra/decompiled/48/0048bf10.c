
undefined4 GetCurrentResolution(void)

{
  int iVar1;
  uint uVar2;
  int local_14;
  int local_10 [2];
  undefined1 local_5;
  
  GxResolution_FillModes();
  iVar1 = StormHashC4edb0_FindEqualName();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) != 0)) {
    local_14 = 0;
    local_10[0] = 0;
    Crt_sprintf_CntStrlen(*(int *)(iVar1 + 0x20),s__d_c_d_00837038,&local_14,&local_5,local_10);
    uVar2 = 0;
    if (DAT_00b4b3d4 != 0) {
      do {
        if ((local_14 == *(int *)(DAT_00b4b3d8 + uVar2 * 8)) &&
           (local_10[0] == *(int *)(DAT_00b4b3d8 + 4 + uVar2 * 8))) {
          lua_pushnumber((double)(uVar2 + 1));
          return 1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_00b4b3d4);
    }
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

