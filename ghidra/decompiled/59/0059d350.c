
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-draw.md: introduced as the function */

void __thiscall CGxDeviceOpenGl_ApplyMaterialLightsAndPrograms(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar1 = (float *)(*(int *)(param_1 + 0x2824) + param_2 * 0x18);
  fVar2 = 0.0;
  switch(param_2) {
  case 0:
    if (*pfVar1 == DAT_007ffd74) {
      CGxDeviceOpenGl_ApplyCachedState(0x40,0,0);
      return;
    }
    CGxDeviceOpenGl_ApplyCachedState(0x41,*pfVar1,0);
    CGxDeviceOpenGl_ApplyCachedState(0x40,1,0);
    return;
  case 1:
    *(undefined1 *)(param_1 + 0x39d8) = 1;
    return;
  case 2:
    fVar2 = *pfVar1;
    local_14 = (float)((uint)fVar2 >> 0x10 & 0xff) * _DAT_00809ffc;
    local_10 = (float)((uint)fVar2 >> 8 & 0xff) * _DAT_00809ffc;
    local_c = (float)((uint)fVar2 & 0xff) * _DAT_00809ffc;
    local_8 = (float)((uint)fVar2 >> 0x18) * _DAT_00809ffc;
    glMaterialfv(0x408,0x1600,&local_14);
    return;
  case 3:
    fVar2 = *pfVar1;
    local_14 = (float)((uint)fVar2 >> 0x10 & 0xff) * _DAT_00809ffc;
    local_10 = (float)((uint)fVar2 >> 8 & 0xff) * _DAT_00809ffc;
    local_c = (float)((uint)fVar2 & 0xff) * _DAT_00809ffc;
    local_8 = (float)((uint)fVar2 >> 0x18) * _DAT_00809ffc;
    glMaterialfv(0x404,0x1202,&local_14);
    return;
  case 4:
    glMaterialf(0x404,0x1601,*pfVar1);
    return;
  case 5:
    uVar3 = 0xba1;
    if (*pfVar1 != 0.0) {
      glEnable();
      return;
    }
    goto LAB_0059d704;
  case 6:
    fVar2 = *pfVar1;
    local_14 = (float)((uint)fVar2 >> 0x10 & 0xff) * _DAT_00809ffc;
    local_10 = (float)((uint)fVar2 >> 8 & 0xff) * _DAT_00809ffc;
    local_c = (float)((uint)fVar2 & 0xff) * _DAT_00809ffc;
    local_8 = (float)((uint)fVar2 >> 0x18) * _DAT_00809ffc;
    glLightModelfv(0xb53,&local_14);
    return;
  case 7:
    fVar2 = *pfVar1;
    if ((fVar2 != 0.0) && (fVar2 != 1.4013e-45)) {
      CGxDeviceOpenGl_ApplyCachedState(0x42,1,0);
      CGxDeviceOpenGl_ApplyCachedState(0x4b,*(int *)(&DAT_0085c1f8 + (int)fVar2 * 4) << 0x10 |
                        *(uint *)(&DAT_0085c224 + (int)fVar2 * 4),0);
      return;
    }
    CGxDeviceOpenGl_ApplyCachedState(0x42,0,0);
    return;
  case 8:
    if ((int)*pfVar1 < 1) {
      CGxDeviceOpenGl_ApplyCachedState(0x43,0,0);
      return;
    }
    glAlphaFunc(0x206,(float)(int)*pfVar1 * _DAT_00809ffc);
    CGxDeviceOpenGl_ApplyCachedState(0x43,1,0);
    return;
  case 9:
    glFogi(0xb65,*(undefined4 *)(&DAT_0085c358 + (int)*pfVar1 * 4));
    return;
  case 10:
    glFogf(0xb63,*pfVar1);
    return;
  case 0xb:
    glFogf(0xb64,*pfVar1);
    return;
  case 0xc:
    glFogf(0xb62,*pfVar1);
    return;
  case 0xd:
    fVar2 = *pfVar1;
    local_14 = (float)((uint)fVar2 >> 0x10 & 0xff) * _DAT_00809ffc;
    local_10 = (float)((uint)fVar2 >> 8 & 0xff) * _DAT_00809ffc;
    local_c = (float)((uint)fVar2 & 0xff) * _DAT_00809ffc;
    local_8 = (float)((uint)fVar2 >> 0x18) * _DAT_00809ffc;
    glFogfv(0xb66,&local_14);
    return;
  case 0xe:
    if (((*(byte *)(param_1 + 0x269c) & 1) != 0) && (*pfVar1 != 0.0)) {
      glEnable(0xb50);
      return;
    }
    uVar3 = 0xb50;
    goto LAB_0059d704;
  case 0xf:
    if (((*(byte *)(param_1 + 0x269c) & 2) != 0) && (*pfVar1 != 0.0)) {
      glEnable(0xb60);
      return;
    }
    glDisable(0xb60);
    return;
  case 0x10:
    if (((*(byte *)(param_1 + 0x269c) & 4) != 0) && (*pfVar1 != 0.0)) {
      glEnable(0xb71);
      return;
    }
    glDisable(0xb71);
    return;
  case 0x11:
    glDepthFunc(*(undefined4 *)(&DAT_0085c364 + (int)*pfVar1 * 4));
    return;
  case 0x12:
    if ((*(byte *)(param_1 + 0x269c) & 8) != 0) {
      fVar2 = *pfVar1;
    }
    CGxDeviceOpenGl_ApplyCachedState(0,fVar2,0);
    return;
  case 0x13:
    if ((*(byte *)(param_1 + 0x269c) & 0x10) != 0) {
      fVar2 = *pfVar1;
    }
    CGxDeviceOpenGl_ApplyCachedState(1,fVar2,0);
    return;
  case 0x14:
    if (((*(byte *)(param_1 + 0x269c) & 0x20) != 0) && (*pfVar1 != 0.0)) {
      glEnable(0xb44);
      return;
    }
    glDisable(0xb44);
    return;
  case 0x15:
    CGxDeviceOpenGl_ApplyCachedState(0x4f,*pfVar1,0);
    return;
  case 0x16:
    if (DAT_00c0f2ac == 0) {
      return;
    }
    uVar3 = 0x809d;
    if (*pfVar1 != 0.0) {
      glEnable(0x809d);
      return;
    }
LAB_0059d704:
    glDisable(uVar3);
    return;
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
    CGxDeviceOpenGl_BindStageOrClear3(param_2 + -0x17,*pfVar1);
    return;
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
    CGxDeviceOpenGl_SetStageCachedValue(param_2 + -0x1f,*pfVar1);
    return;
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
    CGxDeviceOpenGl_SetTexLodBias(param_2 + -0x27,*pfVar1);
    return;
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
    CGxDeviceOpenGl_ApplyTexGenMode(param_2 + -0x2f,*pfVar1);
    return;
  case 0x3f:
    CGxDeviceOpenGl_BindOrDisableShaderPath(*pfVar1);
    return;
  case 0x40:
    CGxDeviceOpenGl_BindOrClearArbProgram(*pfVar1);
    return;
  case 0x41:
    glPointSize(*pfVar1);
    return;
  case 0x42:
    if (DAT_00c0f2a4 != 0) {
      (*DAT_00c0f320)(0x8129,pfVar1);
      return;
    }
    break;
  case 0x43:
    if (DAT_00c0f2a4 != 0) {
      (*DAT_00c0f324)(0x8126,*pfVar1);
      return;
    }
    break;
  case 0x44:
    if (DAT_00c0f2a4 != 0) {
      (*DAT_00c0f324)(0x8127,*pfVar1);
      return;
    }
    break;
  case 0x45:
    if (DAT_00c0f2a0 != 0) {
      if (*pfVar1 == 0.0) {
        glDisable(0x8861);
      }
      else {
        glEnable();
      }
      if (*pfVar1 != 0.0) {
        glEnable();
        return;
      }
      glDisable(0x8642);
    }
  }
  return;
}

