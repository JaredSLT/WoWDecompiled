
void UnitSelectTexture_blp(void)

{
  undefined4 *puVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  undefined4 **local_14;
  uint local_10;
  undefined4 local_c;
  
  DAT_00c4daf8 = CVar_find_or_insert(0,&DAT_0082e748,0,0,0,0);
  if (DAT_00c4dafc != 0) {
    CGxDevice_VtableBcIfPtr();
  }
  if ((DAT_00c4db2c & 1) == 0) {
    DAT_00c4db2c = DAT_00c4db2c | 1;
    DAT_00c4db14 = TheTruncateItCalls();
  }
  puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  CGxDevice_AllocTexB8OrErr57(1,*puVar1,0,CImVector_BuildWhiteImage,&DAT_00c4dafc);
  if (DAT_00c4dac4 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  local_14 = &local_14;
  local_10 = (uint)&local_14 | 1;
  uVar3 = 8;
  local_c = 0;
  ppuVar2 = &PTR_FUN_007ffa10;
  puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  DAT_00c4dac4 = Texture_LoadTgaOrBlp(*puVar1,1,0);
  CMirrorHandler_PushKindWatchers(4,Object_C_StoreTimedField,0,0);
  CStatus_Dtor_UnlinkList(ppuVar2,uVar3);
  return;
}

