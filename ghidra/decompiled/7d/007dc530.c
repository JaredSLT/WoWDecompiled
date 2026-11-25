
undefined4 __fastcall Outline_TransformThenAddPointOrErr6(int param_1,int param_2,int param_3,int param_4)

{
  if (*(int *)(param_2 + 0x48) != *(int *)(param_1 + 0x18)) {
    return 6;
  }
  if (param_3 != 0) {
    Outline_TransformPoints8();
  }
  if (param_4 != 0) {
    PointList_AddXY(*(undefined4 *)(param_4 + 4));
  }
  return 0;
}

