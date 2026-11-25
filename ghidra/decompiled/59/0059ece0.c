
void __thiscall CGxDeviceOpenGl_UploadShaderConsts(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x2d4);
  if (4 < iVar1) {
    if (iVar1 < 9) {
      if (*(int *)(param_2 + 0x40) == 0) {
        uVar2 = *(uint *)(param_2 + 0x4c);
        if (1 < uVar2) {
          (*DAT_00c0f3b8)((uVar2 >> 1) + 0x854f,uVar2 + ((uVar2 >> 1) - 1) * -2 + 0x8528);
          return;
        }
        (*DAT_00c0f3b0)(uVar2 + 0x852a,param_2 + 0x54);
      }
      else if (*(int *)(param_2 + 0x40) == 4) {
        CGxDeviceOpenGl_ApplyCachedState(2,*(undefined4 *)(param_2 + 0x4c),0);
        glTexEnvfv(0x86de,0x86e1,param_2 + 0x54);
        return;
      }
    }
    else if (iVar1 == 10) {
      iVar1 = *(int *)(param_2 + 0x40);
      if (((-1 < iVar1) && (iVar1 < 3)) && (uVar2 = 0, *(int *)(&DAT_00809cf4 + iVar1 * 4) != 0)) {
        iVar1 = param_2 + 0x54;
        do {
          (*DAT_00c0f394)(0x8804,*(int *)(param_2 + 0x4c) + uVar2,iVar1);
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 0x10;
        } while (uVar2 < *(uint *)(&DAT_00809cf4 + *(int *)(param_2 + 0x40) * 4));
        return;
      }
    }
  }
  return;
}

