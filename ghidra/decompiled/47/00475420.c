
void SStr_CmpNStackedQwordPair(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = *param_1;
  local_10 = param_1[1];
  local_c = *param_2;
  local_8 = param_2[1];
  SStr_CmpN(&local_14,&local_c,0x7fffffff);
  return;
}

