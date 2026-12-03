
void __fastcall NoCallee_129(undefined4 param_1,int *param_2)

{
  char cVar1;
  char *in_EAX;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *param_2 = (int)(in_EAX + *param_2);
  return;
}

