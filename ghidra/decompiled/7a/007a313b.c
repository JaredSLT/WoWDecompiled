
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Store_DAT_00cf54f8_Plus_DAT_00007a31(int *param_1,int *param_2)

{
  char *in_EAX;
  
  DAT_00007a31 = DAT_00007a31 + (char)param_2;
  *in_EAX = *in_EAX + (char)in_EAX;
  *param_1 = (int)(in_EAX + *param_1);
  *param_2 = (int)(in_EAX + *param_2);
  _DAT_00cf54f8 = DAT_0081d56c;
  return;
}

