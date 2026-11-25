
void Object_IsBadReadOrWritePtr(LPVOID param_1,UINT_PTR param_2,int param_3)

{
  if (param_3 != 0) {
    IsBadWritePtr(param_1,param_2);
    return;
  }
  IsBadReadPtr(param_1,param_2);
  return;
}

