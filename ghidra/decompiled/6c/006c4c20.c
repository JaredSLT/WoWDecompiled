
undefined4 Texture_LoadPackedClampTgaOrBlp(void)

{
  undefined4 uVar1;
  undefined4 **local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = (uint)&local_14 | 1;
  local_14 = &local_14;
  local_c = 0;
  CGxDevice_PackFlagsClampAc(3,1,1,0,0,0,DAT_00c6297c,0);
  uVar1 = Texture_LoadTgaOrBlp(local_8,1,0);
  SysMessage_FlushStatus();
  CStatus_Dtor_UnlinkList();
  return uVar1;
}

