
void __thiscall Camera_SetOrClearFlag200(int param_1,int param_2)

{
  if ((*(uint *)(param_1 + 0x90) & 0x200) == 0) {
    if (param_2 != 0) {
      Camera_SetFlag200AndStampTick();
    }
    if ((*(uint *)(param_1 + 0x90) & 0x200) == 0) {
      return;
    }
  }
  if (param_2 == 0) {
    Camera_ClearFlag200AndScaleAxis();
  }
  return;
}

