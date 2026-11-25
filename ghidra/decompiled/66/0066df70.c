
void __fastcall SwapFourDwordsBetweenPtrs(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  param_2 = param_2 - (int)param_1;
  iVar2 = 4;
  do {
    uVar1 = *param_1;
    *param_1 = *(undefined4 *)(param_2 + (int)param_1);
    *(undefined4 *)(param_2 + (int)param_1) = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

