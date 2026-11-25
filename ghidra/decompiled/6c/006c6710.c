
void __fastcall EffectM2_ReleaseThenFreelist(int *param_1)

{
  if (param_1[1] != 0) {
    CEffect_StoreTriple1b8(0,0,1);
    M2Model_Release();
  }
  if (*param_1 != 0) {
    Freelist_PushNodeDecLive(*param_1,0,0);
  }
  return;
}

