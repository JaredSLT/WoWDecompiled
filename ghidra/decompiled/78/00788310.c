
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleMessageScrollFrame_RebuildDisplayIfRectChanged(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    fVar1 = *(float *)(param_1 + 0x378);
    fVar2 = *(float *)(param_1 + 0x370);
    fVar3 = *(float *)(param_1 + 0x374);
    fVar4 = *(float *)(param_1 + 0x36c);
    *(float *)(param_1 + 0x370) =
         *(float *)(param_1 + 0x380) * *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0x68);
    *(float *)(param_1 + 0x378) =
         *(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x388) * *(float *)(param_1 + 0x7c);
    *(float *)(param_1 + 0x36c) =
         *(float *)(param_1 + 0x37c) * *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 100);
    *(float *)(param_1 + 0x374) =
         *(float *)(param_1 + 0x6c) - *(float *)(param_1 + 900) * *(float *)(param_1 + 0x7c);
    if ((_DAT_0080c5c8 <=
         ABS((fVar1 - fVar2) - (*(float *)(param_1 + 0x378) - *(float *)(param_1 + 0x370)))) ||
       (_DAT_0080c5c8 <=
        ABS((fVar3 - fVar4) - (*(float *)(param_1 + 0x374) - *(float *)(param_1 + 0x36c))))) {
      uVar6 = 0;
      if (*(int *)(param_1 + 0x3a0) != 0) {
        iVar5 = 0;
        do {
          (**(code **)(*(int *)(iVar5 + *(int *)(param_1 + 0x3a4)) + 4))(0);
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0x10;
        } while (uVar6 < *(uint *)(param_1 + 0x3a0));
      }
      if (*(int *)(param_1 + 0x3a4) != 0) {
        SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x3a4),s___AVCSimpleMessageScrollFrameDis_0087a7d0,
                     0xfffffffe,0);
      }
      *(undefined4 *)(param_1 + 0x39c) = 0;
      *(undefined4 *)(param_1 + 0x3a0) = 0;
      *(undefined4 *)(param_1 + 0x3a4) = 0;
      CSimpleMessageScrollFrame_BuildLine(*(undefined4 *)(param_1 + 0x348));
    }
  }
  return;
}

