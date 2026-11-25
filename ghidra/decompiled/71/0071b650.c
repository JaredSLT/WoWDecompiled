
void __thiscall LightRec_SetPosAndRelink(int *param_1,int *param_2)

{
  param_1[3] = *param_2;
  param_1[4] = param_2[1];
  param_1[5] = param_2[2];
  if (((param_1[0x18] != 0) && (*param_1 != 0)) && (param_1[2] == 1)) {
    LightRec_Unlink64();
    M2Light_Link();
  }
  return;
}

