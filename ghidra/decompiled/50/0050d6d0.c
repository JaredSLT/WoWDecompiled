
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall CameraClip_ClampAngle10cPlus40(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = DAT_007ffd74;
  if ((*(byte *)(param_1 + 0x90) & 8) == 0) {
    fVar1 = *(float *)(param_1 + 0x10c);
  }
  fVar2 = (float10)fVar1 + (float10)*(float *)(param_1 + 0x40);
  if ((float10)_DAT_008089bc <= fVar2) {
    if ((float10)_DAT_008089b8 <= fVar2) {
      fVar2 = (float10)_DAT_008089b8;
    }
    return fVar2;
  }
  return (float10)_DAT_008089bc;
}

