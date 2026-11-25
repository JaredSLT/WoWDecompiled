
undefined4 __fastcall CharComponent_LoadPathReplaceTexSlot8(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 **local_14;
  uint local_10;
  undefined4 local_c;
  
  pcVar4 = (char *)(param_1 + 0x3d);
  *(undefined1 *)(param_1 + 0x3c) = 0;
  if (*(char *)(param_1 + 0x3d) == '\0') {
    return 0;
  }
  local_10 = (uint)&local_14 | 1;
  local_14 = &local_14;
  local_c = 0;
  pcVar5 = DAT_00b422f0;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar5 = cVar1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(3,0,0,0,0,0,1,0);
  iVar3 = Texture_LoadTgaOrBlp(*puVar2,1,0);
  if (iVar3 == 0) {
    CStatus_Dtor_UnlinkList();
    return 0;
  }
  M2Model_ReplaceTexture(1,iVar3);
  Fastcall_ReleaseAndDeleteAtZero();
  CharComponent_ReplaceTexSlot8();
  *(undefined1 *)(param_1 + 0x3c) = 1;
  *(undefined1 *)(param_1 + 10) = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  CStatus_Dtor_UnlinkList();
  return 1;
}

