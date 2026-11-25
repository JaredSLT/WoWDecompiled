
void __thiscall Movement_StoreSelectedSpeed84(int param_1,int param_2)

{
  int extraout_ECX;
  float10 fVar1;
  
  if (((*(uint *)(param_1 + 0x40) & 0x2000) == 0) || (param_2 != 0)) {
    fVar1 = (float10)Movement_SelectTravelSpeed(param_2);
    *(float *)(extraout_ECX + 0x84) = (float)fVar1;
  }
  return;
}

