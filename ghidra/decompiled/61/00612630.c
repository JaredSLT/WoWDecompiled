
void __fastcall Unit_C_DecRefEffectAtB4c(int param_1)

{
  if (*(int *)(param_1 + 0xb4c) != 0) {
    CEffect_DecRefAt84();
    *(undefined4 *)(param_1 + 0xb4c) = 0;
  }
  return;
}

