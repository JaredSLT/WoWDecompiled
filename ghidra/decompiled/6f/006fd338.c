
void __fastcall switchD_006fd25e::switchdataD_006fd338(undefined4 *param_1,undefined4 param_2)

{
  int in_EAX;
  int *unaff_EDI;
  undefined4 in_stack_00000264;
  
  *(char *)unaff_EDI = (char)*unaff_EDI + (char)in_EAX;
  *unaff_EDI = *unaff_EDI + in_EAX;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  *param_1 = param_2;
  param_1[1] = in_stack_00000264;
  return;
}

