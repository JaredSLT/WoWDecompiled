
void __thiscall Unit_C_ClearHandModel(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xd34 + param_2 * 4) != 0) {
    EffectM2_DecCountReleaseThenFreelist();
    *(undefined4 *)(param_1 + 0xd34 + param_2 * 4) = 0;
  }
  return;
}

