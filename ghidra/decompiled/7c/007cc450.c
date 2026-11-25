
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall StatusBar_Clamp320_ColorByEpsilon(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  float10 fVar3;
  
  StatusBar_ClampStore320AndPush32c(param_2);
  if (param_1[0xd0] != 0) {
    fVar3 = (float10)(**(code **)(*param_1 + 0x98))();
    if (fVar3 <= (float10)_DAT_0081df88) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xff;
    }
    if (fVar3 <= (float10)_DAT_0081df88) {
      uVar1 = 0xff;
    }
    else {
      uVar1 = 0;
    }
    param_2 = ((uVar1 | 0xffffff00) << 8 | uVar2) << 8;
    (**(code **)(*param_1 + 0x94))(&param_2);
    param_1[0xd0] = 1;
  }
  return;
}

