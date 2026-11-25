
void __fastcall Texture_LoadClampToField10(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 **local_14;
  uint local_10;
  undefined4 local_c;
  
  local_10 = (uint)&local_14 | 1;
  local_14 = &local_14;
  local_c = 0;
  puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  uVar2 = Texture_LoadTgaOrBlp(*puVar1,1,0);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  SysMessage_FlushStatus();
  CStatus_Dtor_UnlinkList();
  return;
}

