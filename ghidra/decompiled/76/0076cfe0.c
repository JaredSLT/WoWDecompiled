
void __thiscall M2Model_ReplaceTexIf318(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 **local_14;
  uint local_10;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x318) != 0) {
    local_10 = (uint)&local_14 | 1;
    local_14 = &local_14;
    local_c = 0;
    puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(3,0,0,0,0,0,1,0);
    uVar2 = Texture_LoadTgaOrBlp(*puVar1,1,1);
    SysMessage_FlushStatus();
    M2Model_ReplaceTexture(param_2,uVar2);
    Fastcall_ReleaseAndDeleteAtZero();
    CStatus_Dtor_UnlinkList();
  }
  return;
}

