
void __fastcall CharComponent_Release114ThenClear110(int param_1)

{
  if (*(int *)(param_1 + 0x114) != 0) {
    M2Model_Release();
  }
  if (*(int *)(param_1 + 0x110) != 0) {
    CharComponent_ReleaseModelThenChunk();
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  return;
}

