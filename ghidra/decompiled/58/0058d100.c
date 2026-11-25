
void __thiscall CGxDeviceOpenGl_RetargetViewportCopyTex(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  HDC pHVar3;
  HGLRC pHVar4;
  
  if ((param_1[0x3cb] != 0) && (param_1[0x3cc] != 0)) {
    if ((param_1[param_2 * 3 + 0xa10] != param_3) || (param_1[param_2 * 3 + 0xa11] != param_4)) {
      CGxDevice_PickViewportFromTargets(param_2,param_3,param_4);
      if ((param_1[0xa10] != 0) || (param_1[0xa13] != 0)) {
        uVar2 = CGxDevice_ReturnPtr1dc();
        CGxDevice_StoreFourDwords1ec(uVar2);
      }
      iVar1 = param_1[param_2 * 3 + 0xa12];
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x48) == 0) {
          glGenTextures(1,iVar1 + 0x48);
        }
        CGxDeviceOpenGl_BindGlTextureCache3a88(iVar1,DAT_00809a70);
        if (*(char *)(iVar1 + 2) != '\0') {
          GfxTex_ApplyGlMinMagWrapAniso(iVar1);
        }
        if (*(char *)(iVar1 + 1) == '\0') {
          glCopyTexSubImage2D(*(undefined4 *)(&DAT_00809ab8 + *(int *)(iVar1 + 0x30) * 4),0,0,0,0,0,
                              *(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x28));
        }
        else {
          glCopyTexImage2D(*(undefined4 *)(&DAT_00809ab8 + *(int *)(iVar1 + 0x30) * 4),0,
                           *(undefined4 *)(&DAT_0080a034 + *(int *)(iVar1 + 0x34) * 4),0,0,
                           *(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x28),0);
        }
        *(undefined1 *)(iVar1 + 1) = 0;
      }
      param_1[param_2 * 3 + 0xa12] = param_3;
      pHVar3 = (HDC)param_1[0xe7c];
      pHVar4 = (HGLRC)param_1[0xe7d];
      if ((param_1[0xa12] != 0) || (param_1[0xa15] != 0)) {
        pHVar3 = (HDC)param_1[0xe7f];
        pHVar4 = (HGLRC)param_1[0xe80];
      }
      wglMakeCurrent(pHVar3,pHVar4);
      CGxDevice_StoreViewportIfChanged(param_1[0x3ce],param_1[0x3cf],param_1[0x3d0],param_1[0x3d1],param_1[0x3d2],
                   param_1[0x3d3]);
      (**(code **)(*param_1 + 0x70))(param_1 + 0x3d4);
    }
  }
  return;
}

