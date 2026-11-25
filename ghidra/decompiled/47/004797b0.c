
void __fastcall M2_ReplaceTexturesFromTriplePath(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_224 [260];
  undefined1 local_120 [260];
  undefined **local_1c;
  undefined4 local_18;
  undefined4 **local_14;
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  uVar3 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    local_14 = &local_14;
    local_10 = (uint)&local_14 | 1;
    local_18 = 8;
    local_c = 0;
    local_1c = &PTR_FUN_007ffa10;
    local_8 = param_1;
    SStr_CopyCapped(local_120,*(undefined4 *)(param_3 + 8),0x104);
    iVar1 = SStr_ChrR_KeepLast();
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 1) = 0;
    }
    CGxDevice_PackFlagsClampAc(3,1,1,0,0,0,1,0);
    puVar2 = (undefined4 *)(param_2 + 0x18);
    do {
      if (*(char *)*puVar2 != '\0') {
        SStr_PrintfVaStack(local_224,0x104,s__s_s_s_008362d8,&DAT_00882748,local_120,(char *)*puVar2);
        iVar1 = Texture_LoadTgaOrBlp(param_3,1,0);
        if (iVar1 != 0) {
          M2Model_ReplaceTexture(uVar3 + 0xb,iVar1);
          Fastcall_ReleaseAndDeleteAtZero();
        }
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < 3);
    CStatus_Dtor_UnlinkList();
  }
  return;
}

