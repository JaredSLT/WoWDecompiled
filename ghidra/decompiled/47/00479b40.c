
void __fastcall ItemObjectComponents_ApplyCapeBlp(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 **local_18;
  uint local_14;
  undefined4 local_10;
  
  local_18 = &local_18;
  local_14 = (uint)&local_18 | 1;
  local_10 = 0;
  if ((*(int *)(param_1 + 0x4d0) != 0) && (**(char **)(*(int *)(param_1 + 0x4d0) + 0xc) != '\0')) {
    CGxDevice_PackFlagsClampAc(3,1,1,0,0,0,1,0);
    DAT_00b42320 = 0;
    SStr_PrintfVaStack(&DAT_00b42320,0x104,s__s_s_blp_00838cbc,s_Item_ObjectComponents_Cape__00838cf4,
                 *(undefined4 *)(*(int *)(param_1 + 0x4d0) + 0xc));
    pcVar4 = &DAT_00b42320;
    pcVar5 = DAT_00b422f0;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(3,0,0,0,0,0,1,0);
    iVar3 = Texture_LoadTgaOrBlp(*puVar2,1,0);
    if (iVar3 != 0) {
      M2Model_ReplaceTexture(2,iVar3);
      Fastcall_ReleaseAndDeleteAtZero();
    }
    CStatus_Dtor_UnlinkList();
    return;
  }
  CStatus_Dtor_UnlinkList();
  return;
}

