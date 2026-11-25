
void __fastcall Unit_C_ScaleV6cStoreMoveTick1000(int *param_1)

{
  float10 fVar1;
  float local_8;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0x6c))();
  local_8 = (float)fVar1;
  if (param_1[0x2d4] != 0) {
    local_8 = *(float *)(param_1[0x2d4] + 0x78) * local_8;
  }
  Unit_C_StoreMoveFloatFcAndTick(local_8,1000);
  return;
}

