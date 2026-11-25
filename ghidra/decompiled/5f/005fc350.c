
undefined4 __fastcall MagicClient_NotAboveTwiceWalk(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *(float *)(param_1 + 0xa30);
  fVar2 = (float10)Movement_SelectTravelSpeed(0);
  if (fVar2 <= (float10)fVar1 + (float10)fVar1) {
    return 1;
  }
  return 0;
}

