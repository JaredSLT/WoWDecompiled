
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CameraClip_ViewEqualsCvars(int param_1,int param_2)

{
  float *pfVar1;
  uint uVar2;
  undefined **ppuVar3;
  float10 fVar4;
  
  pfVar1 = (float *)(param_2 * 0xc + 0xb0 + param_1);
  ppuVar3 = &PTR_DAT_0084f488 + param_2 * 3;
  uVar2 = 0;
  while( true ) {
    fVar4 = (float10)SStr_ParseFloat10(*ppuVar3);
    if (*(int *)((int)&DAT_0084f474 + uVar2) != 0) {
      fVar4 = fVar4 * (float10)_DAT_007ffaac;
    }
    if ((float10)_DAT_00801360 <= ABS((float10)*pfVar1 - fVar4)) break;
    uVar2 = uVar2 + 4;
    ppuVar3 = ppuVar3 + 1;
    pfVar1 = pfVar1 + 1;
    if (0xb < uVar2) {
      return 1;
    }
  }
  return 0;
}

