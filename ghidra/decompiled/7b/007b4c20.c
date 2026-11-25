
void __thiscall M2Model_SetFloatAcDirty(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0xac);
  *(float *)(param_1 + 0xac) = param_2;
  if (param_2 != fVar1) {
    *(undefined1 *)(param_1 + 0xb0) = 1;
  }
  return;
}

