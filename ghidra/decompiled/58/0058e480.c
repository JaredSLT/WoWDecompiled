
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxDeviceOpenGl_ReadGlCaps(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 local_c;
  int local_8;
  
  uVar3 = DAT_00c0f3e4;
  if (7 < DAT_00c0f3e4) {
    uVar3 = 8;
  }
  *(uint *)(param_1 + 0x23c) = uVar3;
  if (DAT_00c0f2c0 != 0) {
    uVar3 = DAT_00c0f3e0;
    if (7 < DAT_00c0f3e0) {
      uVar3 = 8;
    }
    *(uint *)(param_1 + 0x23c) = uVar3;
  }
  *(undefined4 *)(param_1 + 0x240) = 1;
  *(undefined4 *)(param_1 + 0x244) = 1;
  glGetIntegerv(0xd33,&local_8);
  if (local_8 < 0x100) {
    local_8 = 0x100;
  }
  *(int *)(param_1 + 0x29c) = local_8;
  *(undefined4 *)(param_1 + 0x28c) = 1;
  local_8 = 0;
  if (DAT_00c0f2b0 == 0) {
LAB_0058e520:
    local_8 = 0x100;
  }
  else {
    glGetIntegerv(0x851c,&local_8);
    if (local_8 < 0x100) goto LAB_0058e520;
  }
  *(int *)(param_1 + 0x2a0) = local_8;
  *(int *)(param_1 + 0x290) = DAT_00c0f2b0;
  local_8 = 0;
  if (DAT_00c0f2b4 != 0) {
    glGetIntegerv(0x84f8,&local_8);
    if (0xff < local_8) goto LAB_0058e561;
  }
  local_8 = 0x100;
LAB_0058e561:
  *(int *)(param_1 + 0x2a4) = local_8;
  *(int *)(param_1 + 0x294) = DAT_00c0f2b4;
  *(undefined4 *)(param_1 + 0x298) = 1;
  if ((((DAT_00c0f2c0 != 0) || (DAT_00c0f260 != 0)) || (DAT_00c0f25c != 0)) || (DAT_00c0f258 != 0))
  {
    *(undefined4 *)(param_1 + 0x298) = 0;
  }
  *(undefined4 *)(param_1 + 0x27c) = DAT_00c0f28c;
  *(undefined4 *)(param_1 + 0x280) = DAT_00c0f28c;
  *(undefined4 *)(param_1 + 0x284) = DAT_00c0f28c;
  *(int *)(param_1 + 0x288) = DAT_00c0f260;
  local_8 = *(int *)(param_1 + 0x23c) + 3;
  if (DAT_00c0f2c4 != 0) {
    glGetIntegerv(0x8869,&local_8);
  }
  *(int *)(param_1 + 0x248) = local_8;
  *(undefined4 *)(param_1 + 0x24c) = 1;
  *(undefined4 *)(param_1 + 0x264) = DAT_00c0f278;
  *(undefined4 *)(param_1 + 0x2d4) = 0xffffffff;
  if (DAT_00c0f2c0 == 0) {
    if (DAT_00c0f244 == 0) {
      if (DAT_00c0f264 == 0) {
        if (DAT_00c0f268 != 0) {
          *(undefined4 *)(param_1 + 0x2d4) = 5;
        }
      }
      else if (DAT_00c0f258 == 0) {
        if (DAT_00c0f25c == 0) {
          if (DAT_00c0f260 != 0) {
            *(undefined4 *)(param_1 + 0x2d4) = 6;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x2d4) = 7;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x2d4) = 8;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x2d4) = 9;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x2d4) = 10;
  }
  if (DAT_00c0f2c4 == 0) {
    *(undefined4 *)(param_1 + 0x2d0) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x2d8) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x2d0) = 2;
    *(undefined4 *)(param_1 + 0x2d8) = 0x60;
  }
  *(undefined4 *)(param_1 + 0x2e0) = 1;
  if (DAT_00c0f288 != 0) {
    glGetIntegerv(0x84ff,(uint *)(param_1 + 0x2e8));
    if (1 < *(uint *)(param_1 + 0x2e8)) {
      *(undefined4 *)(param_1 + 0x2e4) = 1;
    }
  }
  *(int *)(param_1 + 0x2f0) = DAT_00c0f294;
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  if (DAT_00c0f294 != 0) {
    glGetFloatv(0x84fd,(undefined4 *)(param_1 + 0x2f4));
  }
  *(undefined4 *)(param_1 + 0x2f8) = 1;
  glGetIntegerv(0xd32,param_1 + 0x2fc);
  *(undefined4 *)(param_1 + 0x304) = DAT_00c0f2a8;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(int *)(param_1 + 0x308) = DAT_00c0f2a4;
  *(undefined4 *)(param_1 + 0x30c) = 0x3f800000;
  if (DAT_00c0f2a4 != 0) {
    glGetFloatv(0x8127,&local_c);
    *(undefined4 *)(param_1 + 0x30c) = local_c;
  }
  bVar1 = *(float *)(param_1 + 0x30c) < _DAT_007ff9d8;
  bVar2 = *(float *)(param_1 + 0x30c) == _DAT_007ff9d8;
  *(undefined4 *)(param_1 + 0x310) = DAT_00c0f2a0;
  if (bVar1 != bVar2) {
    *(undefined4 *)(param_1 + 0x308) = 0;
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  CGxDevice_LogCaps(param_1 + 0x23c);
  return;
}

