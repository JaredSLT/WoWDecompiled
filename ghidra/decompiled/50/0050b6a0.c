
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Camera_AddArgTimes_DAT_007ffaac_Field100(void)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    fVar2 = (float10)lua_tonumber();
    iVar1 = WorldFrame_GetCamera();
    *(float *)(iVar1 + 0x100) = (float)fVar2 * _DAT_007ffaac + *(float *)(iVar1 + 0x100);
  }
  return 0;
}

