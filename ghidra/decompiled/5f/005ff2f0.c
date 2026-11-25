
void __fastcall Unit_C_DecRefEffectsAtCe0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xce0);
  while (iVar1 != 0) {
    CEffect_DecRefAt84();
    iVar1 = *(int *)(param_1 + 0xce0);
  }
  return;
}

