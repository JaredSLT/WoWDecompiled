
void Point_blp(void)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  undefined4 **local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  local_10 = (uint)&local_14 | 1;
  local_14 = &local_14;
  local_8 = local_8 & 0xffffc300 | 0x200;
  uVar2 = 8;
  local_c = 0;
  ppuVar1 = &PTR_FUN_007ffa10;
  DAT_00b41d88 = Texture_OpenForcedBlp(1);
  CStatus_Dtor_UnlinkList(ppuVar1,uVar2);
  return;
}

