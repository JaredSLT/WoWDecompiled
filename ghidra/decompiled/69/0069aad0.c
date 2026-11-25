
void __thiscall CMapFootprintTexture_Resize(uint *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  uVar1 = param_1[2];
  uVar3 = param_2;
  if (param_2 < param_1[1]) {
    do {
      SMem3_FreeField8TagH();
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_1[1]);
  }
  *param_1 = param_2;
  uVar3 = SMem3_ReallocCopyZeroTail(uVar1,param_2 * 0x18,s___AVCMapFootprintTexture___0086a730,0xfffffffe,0x10);
  param_1[2] = uVar3;
  if (uVar3 == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(param_2 * 0x18,s___AVCMapFootprintTexture___0086a730,0xfffffffe,0);
    param_1[2] = uVar3;
    if (uVar1 != 0) {
      if (param_1[1] <= param_2) {
        param_2 = param_1[1];
      }
      if (param_2 != 0) {
        piVar4 = (int *)(uVar1 + 0xc);
        do {
          piVar2 = (int *)((int)piVar4 + param_1[2] + (-0xc - uVar1));
          if (piVar2 != (int *)0x0) {
            *piVar2 = piVar4[-3];
            piVar2[1] = 0;
            piVar2[2] = 0;
            piVar2[3] = 0;
            CMapFootprintTexture_CopyU32s(piVar4[-1],*piVar4);
            piVar2[4] = piVar4[1];
            piVar2[5] = piVar4[2];
          }
          if (*piVar4 != 0) {
            SMem3_FreeLockedAlways1(*piVar4,s__H_0082f25c,0xfffffffe,0);
          }
          piVar4 = piVar4 + 6;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AVCMapFootprintTexture___0086a730,0xfffffffe,0);
    }
  }
  return;
}

