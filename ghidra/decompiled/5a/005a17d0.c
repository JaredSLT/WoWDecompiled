
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CGxDeviceD3d_ClearColorOrSine(int param_1,uint param_2)

{
  ulonglong uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  ushort uStack_6;
  
  RetPop4_12(param_2);
  if (*(int *)(param_1 + 0xf2c) != 0) {
    uVar5 = *(uint *)(param_1 + 0x324);
    uStack_6 = (ushort)(uVar5 >> 0x10);
    if ((*(uint *)(param_1 + 0x269c) & 0x100) == 0) {
      uVar1 = (ulonglong)DAT_00c0f490;
      DAT_00c0f490 = DAT_00c0f490 + 1 & 0xff;
      fsin((float10)_DAT_0080297c * (float10)uVar1 * (float10)_DAT_0080a1e0 * (float10)_DAT_0080a1f0
          );
      bVar2 = TheTruncateItCalls();
      fsin((float10)_DAT_0080a1e8 * extraout_ST0);
      uStack_6 = bVar2 | 0xff00;
      uVar3 = TheTruncateItCalls();
      fsin(extraout_ST0_00 * (float10)_DAT_0080a1e4);
      uVar4 = TheTruncateItCalls();
      uVar5 = (uint)CONCAT11(uVar3,uVar4);
    }
    bVar2 = (param_2 & 1) != 0;
    if ((param_2 & 2) != 0) {
      bVar2 = bVar2 | 2;
    }
    if (*(int *)(param_1 + 0xf34) != 0) {
      GfxObj_UploadTruncRectClearF34();
    }
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xac))
              (*(int **)(param_1 + 0x38a8),0,0,bVar2,
               (((uint)(uStack_6 >> 8) << 8 | uStack_6 & 0xff) << 8 | uVar5 >> 8 & 0xff) << 8 |
               uVar5 & 0xff,0x3f800000,0);
  }
  return;
}

