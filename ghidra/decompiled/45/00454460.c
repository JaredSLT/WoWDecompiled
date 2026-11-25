
void HornerBlend4_LerpFromQuantize_b05e10(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  QuantizeFloat_CountMinus3(param_1,&local_8,&param_1);
  HornerBlend4Vec3_LerpOrLoad_b05e10(local_8,param_1,param_2);
  return;
}

