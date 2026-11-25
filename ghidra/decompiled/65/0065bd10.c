
void Hash24_ClearNodeFltMax(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  iVar1 = FindHashNodeByKey_24(param_1,&DAT_00c5a2c4);
  if (iVar1 != 0) {
    ClearFieldsStoreFltMax_48();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  return;
}

