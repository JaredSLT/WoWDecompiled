
int Outline_GrowAppendFlag1NearAf(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = thunk_Outline_GrowPointsAndContours_NearAf();
  if (iVar1 == 0) {
    AppendShiftedPointFlagAndBumpCount(param_1,1);
  }
  return iVar1;
}

