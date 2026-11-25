
float10 MoveLimit_EaseCapPlusField18(undefined4 param_1)

{
  int extraout_ECX;
  float10 fVar1;
  
  fVar1 = (float10)MoveLimit_EaseCapByScaledTime(param_1);
  return fVar1 + (float10)*(float *)(extraout_ECX + 0x18);
}

