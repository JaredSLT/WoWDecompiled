
void __fastcall SFile_CsSetFail3AndDecRef(int *param_1)

{
  Import_EnterCriticalSection();
  param_1[0x4e] = 3;
  param_1[0x4f] = 3;
  if (*param_1 != 0) {
    CallVtbl8WithTenDwordsOrStoreFail3();
    SFile_DecRefDeleteOrMovePartial(0,0);
  }
  Import_LeaveCriticalSection_3();
  return;
}

