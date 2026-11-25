
float10 __thiscall MoveLimit_EaseCapOrShift7c(int param_1,undefined4 param_2,float param_3)

{
  int extraout_ECX;
  float10 fVar1;
  
  if ((*(uint *)(param_1 + 0x40) & 0x2000) == 0) {
    fVar1 = (float10)MoveLimit_EaseCapByScaledTime(param_2);
    return fVar1;
  }
  fVar1 = (float10)MoveLimit_EaseCapByScaledTime(param_2);
  return ((float10)param_3 - (float10)*(float *)(extraout_ECX + 0x7c)) + fVar1;
}

