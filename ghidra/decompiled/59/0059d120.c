
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CGxDeviceOpenGl_ApplyTexGenMode(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(uint *)(param_1 + 0x23c) <= param_2) {
    return;
  }
  CGxDeviceOpenGl_ApplyCachedState(2,param_2,0);
  switch(param_3) {
  case 0:
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0xb,0,0);
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0x13,0,0);
    uVar2 = 0;
    break;
  case 1:
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0xb,0x2401,0);
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0x13,0x2401,0);
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0x1b,0x2401,0);
    goto LAB_0059d29c;
  case 2:
  case 3:
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0xb,0x2400,0);
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0x13,0x2400,0);
    uVar2 = 0x2400;
    goto LAB_0059d289;
  case 4:
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0xb,0x8512,0);
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0x13,0x8512,0);
    uVar2 = 0x8512;
    break;
  case 5:
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0xb,0x8511,0);
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0x13,0x8511,0);
    uVar2 = 0x8511;
LAB_0059d289:
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0x1b,uVar2,0);
    goto LAB_0059d29c;
  case 6:
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0xb,*(undefined4 *)(param_1 + 0x39dc),0);
    CGxDeviceOpenGl_ApplyCachedState(param_2 + 0x13,*(undefined4 *)(param_1 + 0x39dc),0);
    uVar2 = 0;
    break;
  default:
    goto switchD_0059d14f_default;
  }
  CGxDeviceOpenGl_ApplyCachedState(param_2 + 0x1b,uVar2,0);
LAB_0059d29c:
  CGxDeviceOpenGl_ApplyCachedState(param_2 + 0x23,0,0);
switchD_0059d14f_default:
  if (param_3 == 2) {
    iVar1 = GxMatrixRecord_MarkDirtyReturnSlot();
    Mat4_CopyNegateThirdColumn(*(int *)(param_1 + 0x1ac0) * 0x40 + 0x1ac8 + param_1,iVar1);
    uVar2 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    *(float *)(iVar1 + 0x30) = *(float *)(iVar1 + 0x30) * _DAT_008030a0;
    *(float *)(iVar1 + 0x34) = *(float *)(iVar1 + 0x34) * _DAT_008030a0;
    *(float *)(iVar1 + 0x38) = *(float *)(iVar1 + 0x38) * _DAT_008030a0;
    return;
  }
  GxMatrixRecord_WriteIdentityIfClear();
  return;
}

