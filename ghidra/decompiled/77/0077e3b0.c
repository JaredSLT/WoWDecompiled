
void __fastcall ClearChild3e0DwordD0Vcall84(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x3e0);
  if (piVar1 != (int *)0x0) {
    piVar1[0x34] = 0;
                    /* WARNING: Could not recover jumptable at 0x0077e3c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x84))();
    return;
  }
  return;
}

