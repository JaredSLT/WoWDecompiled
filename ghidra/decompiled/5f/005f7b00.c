
void __fastcall GameObject_ReloadRowTexturesAndModels(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 **local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  uVar4 = 0;
  if ((param_2 < 0) || (DAT_00c0dd04 < param_2)) {
    local_8 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = *(undefined4 **)(DAT_00c0dd00 + param_2 * 4);
    local_8 = puVar3;
  }
  do {
    M2Scene_ReleaseNodeIf1d0(uVar4);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  uVar4 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    local_1c = &local_1c;
    local_18 = (uint)&local_1c | 1;
    local_14 = 0;
    CGxDevice_PackFlagsClampAc(3,1,1,0,0,0,1,0);
    do {
      puVar3 = puVar3 + 1;
      if (*(char *)*puVar3 != '\0') {
        iVar2 = Texture_LoadTgaOrBlp(local_10,1,0);
        if (iVar2 != 0) {
          M2Model_ReplaceTexture(uVar4 + 0xb,iVar2);
          Fastcall_ReleaseAndDeleteAtZero();
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 3);
    uVar4 = 0;
    local_8 = local_8 + 4;
    do {
      uVar1 = local_c;
      pcVar5 = (char *)*local_8;
      if (*pcVar5 != '\0') {
        uVar6 = 0;
        CEffect_GetField2c(pcVar5,0);
        iVar2 = M2Scene_CreateModel(pcVar5,uVar6);
        if (iVar2 != 0) {
          M2Model_LinkAt1ccAndIncRef(uVar1,uVar4);
          M2Model_Release();
        }
      }
      uVar4 = uVar4 + 1;
      local_8 = local_8 + 1;
    } while (uVar4 < 4);
    CStatus_Dtor_UnlinkList();
  }
  return;
}

