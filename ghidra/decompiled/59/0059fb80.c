
undefined4 __thiscall
CGxDeviceOpenGl_CopySubImageOrZero(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xf2c) == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(&DAT_00809ab8 + *(int *)(param_2 + 0x30) * 4);
  if (*(int *)(param_2 + 0x30) == 1) {
    uVar1 = *(undefined4 *)(&DAT_0080a0c4 + param_7 * 4);
  }
  if (*(int *)(param_2 + 0x48) == 0) {
    glGenTextures(1,param_2 + 0x48);
  }
  CGxDeviceOpenGl_BindGlTextureCache3a88(param_2,DAT_00809a70);
  if (*(char *)(param_2 + 2) != '\0') {
    GfxTex_ApplyGlMinMagWrapAniso(param_2);
  }
  if (*(char *)(param_2 + 1) != '\0') {
    glCopyTexImage2D(uVar1,0,*(undefined4 *)(&DAT_0080a034 + *(int *)(param_2 + 0x34) * 4),0,0,
                     *(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),0);
    *(undefined1 *)(param_2 + 1) = 0;
  }
  glCopyTexSubImage2D(uVar1,param_6,*param_3,param_3[1],*param_4,param_4[1],*param_5,param_5[1]);
  return 1;
}

