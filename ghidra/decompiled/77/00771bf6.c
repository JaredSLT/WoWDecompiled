
/* WARNING: Instruction at (ram,0x00771c15) overlaps instruction at (ram,0x00771c14)
    */

void __fastcall CSimpleFontString_Step(int *param_1,char param_2)

{
  char cVar1;
  int *in_EAX;
  bool in_PF;
  
  if (!in_PF) {
    *param_1 = *param_1 + (int)in_EAX;
    *param_1 = *param_1 + (int)in_EAX;
    *param_1 = *param_1 + (int)in_EAX;
    *in_EAX = *in_EAX + (int)in_EAX;
    *param_1 = *param_1 + (int)in_EAX;
    *in_EAX = *in_EAX + (int)in_EAX;
    *param_1 = *param_1 + (int)in_EAX;
    *in_EAX = *in_EAX + (int)in_EAX;
    *param_1 = *param_1 + (int)in_EAX;
    *param_1 = *param_1 + (int)in_EAX;
    *in_EAX = *in_EAX + (int)in_EAX;
    *param_1 = *param_1 + (int)in_EAX;
    *param_1 = *param_1 + (int)in_EAX;
    *in_EAX = *in_EAX + (int)in_EAX;
  }
  cVar1 = (char)in_EAX;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = *param_1 + (int)in_EAX;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = *param_1 + (int)in_EAX;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = *param_1 + (int)in_EAX;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = *param_1 + (int)in_EAX;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *(char *)(in_EAX + -0x1bdbdbdc) = (char)in_EAX[-0x1bdbdbdc] + param_2;
  DAT_00cf4d24 = param_1;
  return;
}

