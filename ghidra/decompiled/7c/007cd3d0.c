
void __fastcall StoreSubBorrow_pair_into_param3(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  iVar3 = param_1[1];
  iVar4 = param_2[1];
  *param_3 = iVar2 - iVar1;
  param_3[1] = (iVar3 - (uint)(iVar2 - iVar1 < 0)) - iVar4;
  return;
}

