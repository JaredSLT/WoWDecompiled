
void __thiscall Unit_C_ReleaseSpellVisuals(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xb50);
  while (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x18);
    iVar2 = *(int *)(iVar2 + 0x8c);
    if (*piVar1 == param_2) {
      CEffect_DecRefAt84();
    }
  }
  return;
}

