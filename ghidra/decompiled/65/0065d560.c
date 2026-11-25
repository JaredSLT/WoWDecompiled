
void RGN_CopyFoundIdsForIntRect(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_2 == (int *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  local_14 = (float)*param_2;
  local_10 = (float)param_2[1];
  local_c = (float)param_2[2];
  local_8 = (float)param_2[3];
  RGN_CopyFoundIdsForFloatRect(param_1,&local_14,param_3,param_4);
  return;
}

