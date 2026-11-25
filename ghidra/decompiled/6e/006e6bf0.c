
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GetSpellModifiers_ScaleFloat(undefined4 param_1,float *param_2,int param_3)

{
  char cVar1;
  int local_8;
  
  cVar1 = GetSpellModifiers(&param_3,&local_8);
  if (cVar1 != '\0') {
    *param_2 = ((float)param_3 + *param_2) * (float)local_8 * _DAT_008029d0;
  }
  return;
}

