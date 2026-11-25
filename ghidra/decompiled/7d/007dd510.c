
int Outline_GrowAppendFlag1NearSpan(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = thunk_Outline_GrowPointsAndContours_NearSpan();
  if (iVar1 == 0) {
    AppendPointMaybeShift16IncCount(param_1,1);
  }
  return iVar1;
}

