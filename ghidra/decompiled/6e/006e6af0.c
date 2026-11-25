
void __fastcall GetSpellModifiers_ScaleIntDiv100(undefined4 param_1,int *param_2,int param_3)

{
  char cVar1;
  int local_8;
  
  cVar1 = GetSpellModifiers(&param_3,&local_8);
  if (cVar1 != '\0') {
    *param_2 = ((*param_2 + param_3) * local_8) / 100;
  }
  return;
}

