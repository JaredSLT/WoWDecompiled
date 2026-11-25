
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-device.md: size stated next to this address */

void __thiscall CGxDeviceOpenGl_ClearColorDepth(int param_1,byte param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uStack_6;
  
  uVar3 = *(uint *)(param_1 + 0x324);
  uStack_6 = (ushort)(uVar3 >> 0x10);
  if ((*(uint *)(param_1 + 0x269c) & 0x100) == 0) {
    uVar3 = 0;
    uStack_6 = 0xffff;
  }
  glClearColor((float)(uStack_6 & 0xff) * _DAT_008026c8,(float)(uVar3 >> 8 & 0xff) * _DAT_008026c8,
               (float)(uVar3 & 0xff) * _DAT_008026c8,(float)(byte)(uStack_6 >> 8) * _DAT_008026c8);
  uVar1 = *(undefined4 *)(param_1 + 0x3894);
  CGxDeviceOpenGl_ApplyCachedState(0,1,0);
  uVar2 = *(undefined4 *)(param_1 + 0x3898);
  CGxDeviceOpenGl_ApplyCachedState(1,0xf,0);
  uVar3 = 0;
  if ((param_2 & 1) != 0) {
    uVar3 = 0x4000;
  }
  if ((param_2 & 2) != 0) {
    uVar3 = uVar3 | 0x100;
  }
  CGxDeviceOpenGl_ApplyViewportDepthScissor();
  glClear(uVar3);
  CGxDeviceOpenGl_ApplyCachedState(0,uVar1,0);
  CGxDeviceOpenGl_ApplyCachedState(1,uVar2,0);
  return;
}

