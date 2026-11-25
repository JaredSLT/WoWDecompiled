
void __fastcall CGxDeviceOpenGl_InitTexGenLightsClientState(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_78 [64];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  CGxDeviceOpenGl_InitStateCache();
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  CGxDeviceOpenGl_ApplyCachedState(0x4a,0x1700,1);
  glLoadIdentity();
  local_8 = *(int *)(param_1 + 0x23c);
  iVar2 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  local_c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x3f800000;
  if (local_8 != 0) {
    do {
      CGxDeviceOpenGl_ApplyCachedState(2,iVar2,1);
      glTexGenfv(0x2002,0x2502,&local_18);
      glTexGenfv(0x2003,0x2502,&local_28);
      glTexGenfv(0x2002,0x2501,&local_18);
      glTexGenfv(0x2003,0x2501,&local_28);
      iVar2 = iVar2 + 1;
    } while (iVar2 != local_8);
  }
  if ((DAT_00c0f2a0 != 0) && (local_8 != 0)) {
    iVar2 = 0x84c0;
    do {
      (*DAT_00c0f3d4)(iVar2);
      (*DAT_00c0f3d0)(iVar2);
      glTexEnvi(0x8861,0x8862,1);
      iVar1 = iVar2 + -0x84bf;
      iVar2 = iVar2 + 1;
    } while (iVar1 != local_8);
  }
  CGxDevice_InitFourRecords254c();
  glLightModelfv(0xb53,&local_38);
  glLightModeli(0x81f8,0x81fa);
  glLightModeli(0xb51,1);
  TheProduct(*(int *)(param_1 + 0x1ac0) * 0x40 + 0x1ac8 + param_1);
  CGxDeviceOpenGl_LoadNegatedModelview(local_78);
  *(undefined4 *)(param_1 + 0x3a50) = 0;
  glEnableClientState(0x8074);
  if (DAT_00c0f254 != 0) {
    glEnableClientState(0x8650);
  }
  glEnable(0xb57);
  glColorMaterial(0x408,0x1602);
  glEnable(0xc11);
  glPixelStorei(0xcf5,1);
  return;
}

