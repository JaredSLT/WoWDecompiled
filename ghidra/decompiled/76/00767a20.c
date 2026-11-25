
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CLayoutFrame_AssembleClampedRect(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar3 = (float10)CLayoutFrame_ResolveLeft();
  param_2[1] = (float)fVar3;
  if (fVar3 != (float10)_DAT_00cf550c) {
    fVar3 = (float10)CLayoutFrame_ResolveBottom();
    *param_2 = (float)fVar3;
    if (fVar3 != (float10)_DAT_00cf550c) {
      fVar3 = (float10)CLayoutFrame_ResolveRight();
      param_2[3] = (float)fVar3;
      if (fVar3 != (float10)_DAT_00cf550c) {
        fVar3 = (float10)CLayoutFrame_ResolveTop();
        fVar1 = (float)fVar3;
        param_2[2] = fVar1;
        if (fVar1 != _DAT_00cf550c) {
          if ((*(byte *)(param_1 + 0x3c) & 0x10) == 0) {
            return 1;
          }
          if (param_2[1] < DAT_007ffd74) {
            fVar2 = param_2[1];
            param_2[1] = 0.0;
            param_2[3] = param_2[3] - fVar2;
          }
          if (*param_2 < DAT_007ffd74) {
            fVar2 = *param_2;
            *param_2 = 0.0;
            param_2[2] = fVar1 - fVar2;
          }
          fVar3 = (float10)GetScreenWidth_MulByScaleX(0x3f800000);
          if (fVar3 < (float10)param_2[3]) {
            param_2[1] = (float)((float10)param_2[1] - ((float10)param_2[3] - fVar3));
            param_2[3] = (float)fVar3;
          }
          fVar3 = (float10)scaleY(0x3f800000);
          if ((float10)param_2[2] <= fVar3) {
            return 1;
          }
          *param_2 = (float)((float10)*param_2 - ((float10)param_2[2] - fVar3));
          param_2[2] = (float)fVar3;
          return 1;
        }
      }
    }
  }
  return 0;
}

