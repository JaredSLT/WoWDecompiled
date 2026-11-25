
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_StoreViewB0_SetViewIfAc(int param_1,int param_2)

{
  undefined **ppuVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float10 fVar5;
  
  if (-1 < param_2) {
    pfVar4 = (float *)(param_2 * 0xc + 0xb0 + param_1);
    ppuVar1 = &PTR_DAT_0084f488 + param_2 * 3;
    uVar3 = 0;
    do {
      if (*(int *)((int)&DAT_0084f474 + uVar3) == 0) {
        fVar5 = (float10)SStr_ParseFloat10(*ppuVar1);
      }
      else {
        fVar5 = (float10)SStr_ParseFloat10(*ppuVar1);
        fVar5 = fVar5 * (float10)_DAT_007ffaac;
      }
      *pfVar4 = (float)fVar5;
      uVar3 = uVar3 + 4;
      ppuVar1 = ppuVar1 + 1;
      pfVar4 = pfVar4 + 1;
    } while (uVar3 < 0xc);
    if (param_2 == *(int *)(param_1 + 0xac)) {
      CameraClip_SetView(*(int *)(param_1 + 0xac),*(undefined4 *)(DAT_00be10b0 + 0x28));
    }
    return;
  }
  iVar2 = 0;
  do {
    CameraClip_StoreViewB0_SetViewIfAc(iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  return;
}

