
void HornerBlend4Vec3_QuantizeEval_b05e58(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  QuantizeFloat_CountDiv3(param_1,&local_8,&param_1);
  HornerBlend4Vec3_EvalIndexTimes3_b05e58(local_8,param_1,param_2);
  return;
}

