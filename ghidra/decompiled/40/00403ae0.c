
int __fastcall StrPtr_CmpNegated_Cap7fffffff(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = SStr_CmpNI(*param_1,*param_2,0x7fffffff);
  return -iVar1;
}

