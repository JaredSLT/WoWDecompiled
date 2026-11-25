
bool __fastcall Camera_SixPlaneDotIsZero(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Camera_SixPlaneDotReturns3(param_1,param_2,param_3);
  return iVar1 == 0;
}

