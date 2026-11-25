
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 SoundDef_ReadU32ThreeFloatsOpen1000(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  CDataStore_ReadU32(&param_2);
  local_10 = 0;
  local_c = 0;
  local_8 = 0.0;
  TheFloatReader(&local_10);
  TheFloatReader(&local_c);
  TheFloatReader(&local_8);
  if ((((-1 < param_2) && (param_2 <= DAT_00c0de6c)) &&
      (iVar1 = *(int *)(DAT_00c0de68 + param_2 * 4), iVar1 != 0)) &&
     (((iVar1 = *(int *)(iVar1 + 0x34), -1 < iVar1 && (iVar1 <= DAT_00c0de58)) &&
      ((iVar1 = *(int *)(DAT_00c0de54 + iVar1 * 4), iVar1 != 0 && (*(int *)(iVar1 + 0x74) != 0))))))
  {
    local_8 = local_8 + _DAT_007ff9d8;
    SoundDef_Open1000_ThreeArgsVol1(0xffffffff);
  }
  return 1;
}

