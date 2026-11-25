
void CGxDevice_CopyPtr1ecFourDwords(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)CGxDevice_ReturnPtr1ec();
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  param_1[3] = puVar1[3];
  return;
}

