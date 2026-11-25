
undefined4 SetScreenResolution(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_30 [32];
  int local_10;
  int local_c;
  undefined1 local_5;
  
  GxResolution_FillModes();
  iVar2 = lua_isnumber();
  uVar1 = DAT_00b4b3d4;
  uVar3 = 0;
  if (iVar2 != 0) {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    uVar3 = DAT_00b4b3d4;
    if (iVar2 - 1U <= uVar1) {
      lua_tonumber();
      iVar2 = TheTruncateItCalls();
      uVar3 = iVar2 - 1;
    }
  }
  iVar2 = StormHashC4edb0_FindEqualName();
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x20) != 0)) {
    local_10 = 0;
    local_c = 0;
    Crt_sprintf_CntStrlen(*(int *)(iVar2 + 0x20),s__d_c_d_00837038,&local_10,&local_5,&local_c);
    if ((local_10 != *(int *)(DAT_00b4b3d8 + uVar3 * 8)) ||
       (local_c != *(int *)(DAT_00b4b3d8 + 4 + uVar3 * 8))) {
      SStr_PrintfVaStack(local_30,0x20,s__dx_d_00837c9c,*(undefined4 *)(DAT_00b4b3d8 + uVar3 * 8),
                   *(undefined4 *)(DAT_00b4b3d8 + 4 + uVar3 * 8));
      ConsoleVar_Set(local_30,1,0,0,1);
      ConsoleClient_ExecLine();
    }
  }
  return 0;
}

