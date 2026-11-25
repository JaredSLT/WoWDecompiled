
void __fastcall Gx_ProbeFramebufferStatusEXT(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_20 [4];
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x39e0) = 0;
  if ((DAT_00c0f280 != 0) && (*(uint *)(param_1 + 0x220) < 2)) {
    local_5 = '\x01';
    local_20[0] = 0xde1;
    local_20[1] = 0x84f5;
    local_20[2] = param_1;
    do {
      iVar1 = local_20[uVar3];
      glEnable(iVar1);
      glGenTextures(1,&local_10);
      glBindTexture(iVar1,local_10);
      glTexImage2D(iVar1,0,0x8058,0x100,0x100,0,0x1908,0x1401,0);
      glTexParameteri(iVar1,0x2801,0x2600);
      glTexParameteri(iVar1,0x2800,0x2600);
      (*DAT_00c0f304)(1,local_20 + 3);
      (*DAT_00c0f30c)(0x8d40,local_20[3]);
      (*DAT_00c0f2f8)(0x8d40,0x8ce0,iVar1,local_10,0);
      iVar2 = (*DAT_00c0f300)(0x8d40);
      if (iVar2 == 0x8cd5) {
        (*DAT_00c0f314)(1,&local_c);
        (*DAT_00c0f31c)(0x8d41,local_c);
        (*DAT_00c0f310)(0x8d41,0x81a6,0x100,0x100);
        (*DAT_00c0f2f0)(0x8d40,0x8d00,0x8d41,local_c);
        iVar2 = (*DAT_00c0f300)(0x8d40);
        if (iVar2 != 0x8cd5) {
          local_5 = '\0';
          RetOnly_37(s_glCheckFramebufferStatusEXT___0x_0085ac48,iVar2);
        }
        (*DAT_00c0f2f0)(0x8d40,0x8d00,0x8d41,0);
        (*DAT_00c0f31c)(0x8d41,0);
        (*DAT_00c0f318)(1,&local_c);
      }
      else {
        local_5 = '\0';
        RetOnly_37(s_glCheckFramebufferStatusEXT___0x_0085ac48,iVar2);
      }
      (*DAT_00c0f30c)(0x8d40,0);
      (*DAT_00c0f308)(1,local_20 + 3);
      glDeleteTextures(1,&local_10);
      glDisable(iVar1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 2);
    if (local_5 != '\0') {
      *(undefined4 *)(local_20[2] + 0x39e0) = 1;
    }
  }
  return;
}

