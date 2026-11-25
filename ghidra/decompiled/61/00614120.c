
void __fastcall CEffect_DrainListAtB4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  while (iVar1 != 0) {
    CEffect_UnlinkAt88();
    CEffect_DecRefAt84();
    iVar1 = *(int *)(param_1 + 0xb4);
  }
  return;
}

