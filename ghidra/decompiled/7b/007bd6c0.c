
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Mat4_InverseScaledByRecip(undefined4 param_1,float param_2)

{
  undefined1 local_44 [64];
  
  param_2 = _DAT_007ff9d8 / param_2;
  TheInverse(local_44);
  Mat4_Scale(param_2);
  return param_1;
}

