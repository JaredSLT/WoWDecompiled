
void __fastcall StepBack34c_ThenStepFwd(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34c);
  do {
    if (iVar2 == 0) {
      StepIndex348_Plus1_Wrap340();
      return;
    }
    iVar2 = iVar2 + -1;
    iVar1 = StepIndex348_Minus1_Wrap340();
  } while (iVar1 != 0);
  return;
}

