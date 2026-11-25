
void __fastcall Unit_C_DecRefEffectsAtB50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb50);
  while (iVar1 != 0) {
    CEffect_DecRefAt84();
    iVar1 = *(int *)(param_1 + 0xb50);
  }
  return;
}

