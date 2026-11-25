
int __thiscall CModelRecord_Release8ThenCopyIncRef(int param_1,int param_2)

{
  if (param_1 != param_2) {
    if (*(int *)(param_1 + 8) != 0) {
      M2Model_Release();
      *(undefined4 *)(param_1 + 8) = 0;
    }
    CModelRecord_CopyFieldsIncRef(param_2);
  }
  return param_1;
}

