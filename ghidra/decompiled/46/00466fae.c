
undefined4 __fastcall ObjectMgr_Step(undefined4 param_1,undefined2 param_2)

{
  uint in_EAX;
  char *pcVar1;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  pcVar1 = (char *)(in_EAX ^ 0x3f00466f);
  out(*unaff_ESI,param_2);
  *(char *)(unaff_EDI + 0x6f) = *(char *)(unaff_EDI + 0x6f) + (char)pcVar1;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  return 0x2550;
}

