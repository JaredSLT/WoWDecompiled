
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HornerBlend4_EvalKeysFromClampedSampleSpan(float param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  if (DAT_007ffd74 <= param_1) {
    if (_DAT_007ff9d8 <= param_1) {
      param_1 = 1.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  SampleSpan_B05e10_CountMinus3(param_1,&local_8,&param_1);
  HornerBlend4Vec3_EvalKeys_b05dd8(local_8,param_1,param_2);
  return;
}

