
void SFile2_CloseEvent(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    thunk_CloseHandleAndClear();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

