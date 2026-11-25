
void __fastcall M2SceneAndModel_ReleasePair(int *param_1)

{
  if (param_1[1] != 0) {
    M2Model_Release();
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    M2Scene_Release();
    *param_1 = 0;
  }
  return;
}

