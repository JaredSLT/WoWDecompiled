
undefined4 __thiscall CSimpleTexture_LoadPathOrKeepCc(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 **local_10;
  uint local_c;
  int local_8;
  
  if (((*(int *)(param_1 + 0xcc) != 0) && (param_2 != (char *)0x0)) &&
     (iVar1 = Texture_StemEqualsArgOrError57(), iVar1 != 0)) {
    return 1;
  }
  uVar3 = 0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    local_10 = &local_10;
    local_c = (uint)&local_10 | 1;
    local_8 = 0;
    CGxDevice_PackFlagsClampAc(param_4,param_3,param_3,0,0,0,1,0);
    uVar3 = Texture_LoadTgaOrBlp(param_2,0,1);
    if (1 < local_8) {
      Fastcall_ReleaseAndDeleteAtZero();
      SysMessage_FlushStatus();
      CStatus_Dtor_UnlinkList();
      return 0;
    }
    uVar2 = GxShader_IndexedEntryIfField2c();
    *(undefined4 *)(param_1 + 0x128) = uVar2;
    CStatus_Dtor_UnlinkList();
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  *(undefined4 *)(param_1 + 0xcc) = uVar3;
  CSimpleFrame_OrLayerBitIfC8();
  return 1;
}

