
void __fastcall GameObject_Strategy_PlayDcOrD8Anim(int param_1)

{
  int iVar1;
  
  iVar1 = Movement_C_Bit1AtE4();
  if ((iVar1 == 0) && (iVar1 = UnitVis_ModelLoadedAtDcOrD8(), iVar1 != 0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xdc);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xd8);
    }
    if (iVar1 != 0) {
      GameObject_Strategy_PlayAnimAt10(iVar1);
    }
  }
  return;
}

