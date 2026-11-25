
bool TriEdges_AnyStrictOverlap2d(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = Segments2d_StrictOverlap_Return1(param_1,param_2);
  if (cVar1 != '\0') {
    return true;
  }
  cVar1 = Segments2d_StrictOverlap_Return1(param_2,param_3);
  if (cVar1 != '\0') {
    return true;
  }
  cVar1 = Segments2d_StrictOverlap_Return1(param_3,param_1);
  return cVar1 != '\0';
}

