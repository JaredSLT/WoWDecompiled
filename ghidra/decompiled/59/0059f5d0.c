
void __thiscall CGxDeviceOpenGl_GenBindUploadTexMips(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  pcVar1 = param_2;
  if (*(int *)(param_1 + 0xf2c) != 0) {
    local_8 = param_1;
    if (*param_2 != '\0') {
      uVar4 = *(uint *)(param_2 + 0x28);
      uVar6 = *(uint *)(param_2 + 0x24);
      if (*(int *)(param_2 + 0x48) == 0) {
        local_c = *(uint *)(&DAT_00809ab8 + *(int *)(param_2 + 0x30) * 4);
        glGenTextures(1,param_2 + 0x48);
        CGxDeviceOpenGl_BindGlTextureCache3a88(param_2,param_3);
        GfxTex_ApplyGlMinMagWrapAniso(param_2);
        if ((DAT_00c0f274 != 0) &&
           (((iVar3 = *(int *)(param_2 + 0x34), iVar3 == 5 || (iVar3 == 6)) || (iVar3 == 7)))) {
          uVar2 = uVar6;
          if (uVar4 <= uVar6) {
            uVar2 = uVar4;
          }
          iVar3 = 0;
          for (; 4 < uVar2; uVar2 = uVar2 >> 1) {
            iVar3 = iVar3 + 1;
          }
          glTexParameteri(local_c,0x813b,iVar3);
        }
      }
      else {
        CGxDeviceOpenGl_BindGlTextureCache3a88(param_2,param_3);
      }
      uVar2 = *(uint *)(param_2 + 0x3c);
      if (((((uVar2 & 7) == 0) || ((uVar2 & 7) == 1)) || ((uVar2 & 0x40) != 0)) &&
         ((uVar2 & 0x20) == 0)) {
        uVar5 = 0;
        local_c = 1;
        param_2 = (char *)uVar6;
      }
      else {
        uVar5 = *(uint *)(param_2 + 0x24);
        if (*(uint *)(param_2 + 0x24) <= *(uint *)(param_2 + 0x28)) {
          uVar5 = *(uint *)(param_2 + 0x28);
        }
        local_c = 1;
        for (; uVar5 != 1; uVar5 = uVar5 >> 1) {
          local_c = local_c + 1;
        }
        uVar5 = *(uint *)(local_8 + 0x31c);
        if (local_c - 1 <= *(uint *)(local_8 + 0x31c)) {
          uVar5 = local_c - 1;
        }
        param_2 = (char *)(uVar6 >> ((byte)uVar5 & 0x1f));
        uVar4 = uVar4 >> ((byte)uVar5 & 0x1f);
        if (((byte)uVar2 & 0x20) == 0x20) {
          local_c = uVar5 + 1;
        }
      }
      (**(code **)(pcVar1 + 0x44))
                (*(undefined4 *)(pcVar1 + 0x28),0,0,*(undefined4 *)(pcVar1 + 0x40),&local_14,
                 &local_10);
      if (*(int *)(local_8 + 0x3a88) != *(int *)(pcVar1 + 0x48)) {
        CGxDeviceOpenGl_BindGlTextureCache3a88(pcVar1,param_3);
      }
      if (uVar5 != local_c) {
        param_3 = 0;
        uVar6 = uVar5;
        do {
          (**(code **)(pcVar1 + 0x44))
                    (uVar4,0,uVar6,*(undefined4 *)(pcVar1 + 0x40),&local_14,&local_10);
          if (-1 < pcVar1[0x3c]) {
            CGxDeviceOpenGl_TexImageOrSubImageLevel(pcVar1,param_2,uVar4,uVar6,uVar5,local_14,local_10);
          }
          if ((param_3 == 0) && ((pcVar1[0x3c] & 0x40U) != 0)) break;
          param_2 = (char *)((uint)param_2 >> 1);
          uVar4 = uVar4 >> 1;
          if (param_2 == (char *)0x0) {
            param_2 = (char *)0x1;
          }
          if (uVar4 == 0) {
            uVar4 = 1;
          }
          uVar6 = uVar6 + 1;
          param_3 = param_3 + 1;
        } while (uVar6 != local_c);
      }
      (**(code **)(pcVar1 + 0x44))
                (*(undefined4 *)(pcVar1 + 0x28),0,0,*(undefined4 *)(pcVar1 + 0x40),&local_14,
                 &local_10);
      if (-1 < pcVar1[0x3c]) {
        pcVar1[1] = '\0';
      }
    }
    if (pcVar1[2] != '\0') {
      GfxTex_ApplyGlMinMagWrapAniso(pcVar1);
    }
    CGxDevice_AddMipSizeClearRect(pcVar1);
  }
  return;
}

