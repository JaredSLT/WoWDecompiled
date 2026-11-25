
undefined4 M2Cache_CreateScene(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x1d6c,s_E__build_buildWoW_Engine_Source__008730c8,0x221,0);
  if (iVar1 != 0) {
    uVar2 = M2Scene_Construct(&DAT_00ceefb0);
    return uVar2;
  }
  return 0;
}

