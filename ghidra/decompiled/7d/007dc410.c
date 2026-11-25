
void __fastcall InsertSortedByHeadInt(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  while ((piVar1 != (int *)0x0 && (*piVar1 <= *param_2))) {
    param_1 = piVar1 + 1;
    piVar1 = (int *)*param_1;
  }
  param_2[1] = (int)piVar1;
  *param_1 = (int)param_2;
  return;
}

