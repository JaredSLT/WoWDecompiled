
void GetScreenResolutions(void)

{
  uint uVar1;
  undefined1 local_44 [64];
  
  GxResolution_FillModes();
  luaD_checkstack();
  uVar1 = 0;
  if (DAT_00b4b3d4 != 0) {
    do {
      SStr_PrintfVaStack(local_44,0x40,s__dx_d_00837c9c,*(undefined4 *)(DAT_00b4b3d8 + uVar1 * 8),
                   *(undefined4 *)(DAT_00b4b3d8 + 4 + uVar1 * 8));
      Lua_PushCStringOrNil();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b4b3d4);
  }
  return;
}

