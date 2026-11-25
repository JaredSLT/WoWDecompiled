
void __fastcall OsNet_DecField1a_MoveBucketIf0(int *param_1)

{
  LONG LVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  LVar1 = InterlockedDecrement(param_1 + 0x1a);
  if (LVar1 == 0) {
    (**(code **)(*param_1 + 0xc))();
    OsNet_MoveBucket4_DecRef(1);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  return;
}

