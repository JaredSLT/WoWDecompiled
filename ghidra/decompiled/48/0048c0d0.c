
/* WARNING: Removing unreachable block (ram,0x0048c17a) */
/* WARNING: Removing unreachable block (ram,0x0048c184) */
/* WARNING: Removing unreachable block (ram,0x0048c195) */
/* WARNING: Removing unreachable block (ram,0x0048c1a2) */
/* WARNING: Removing unreachable block (ram,0x0048c1b4) */
/* WARNING: Removing unreachable block (ram,0x0048c1c5) */
/* WARNING: Removing unreachable block (ram,0x0048c1c9) */
/* WARNING: Removing unreachable block (ram,0x0048c217) */
/* WARNING: Removing unreachable block (ram,0x0048c1e6) */
/* WARNING: Removing unreachable block (ram,0x0048c1ea) */
/* WARNING: Removing unreachable block (ram,0x0048c1f3) */
/* WARNING: Removing unreachable block (ram,0x0048c20e) */

undefined4 CGxMonitorMode_SelectIndex(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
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
  if (uVar3 < DAT_00b4b3d4) {
    thunk_CGxMonitorMode_CollectPrimaryModes();
    Crt_chkstk_Probe();
    return 0;
  }
  return 0;
}

