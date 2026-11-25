
undefined4 __fastcall
SComp_Inflate113_StoreOut(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = *param_2;
  iVar1 = SComp_Inflate113(param_1,&local_8,param_3,param_4);
  if (iVar1 != 0) {
    return 0;
  }
  *param_2 = local_8;
  return 1;
}

