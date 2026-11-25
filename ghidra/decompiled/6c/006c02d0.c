
void __thiscall CDetailDoodad_CallInstC0_ByParam2(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc0) != 0) {
    if (param_2 != 0) {
      CDetailDoodad_Draw4_PushScaleMatrix();
      return;
    }
    CDetailDoodad_Draw4_SetGxState();
  }
  return;
}

