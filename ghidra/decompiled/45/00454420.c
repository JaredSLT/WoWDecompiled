
void HornerBlend4_LerpFromSampleSpan_b05e10(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  SampleSpan_B05e10_CountMinus3(param_1,&local_8,&param_1);
  HornerBlend4Vec3_LerpOrLoad_b05e10(local_8,param_1,param_2);
  return;
}

