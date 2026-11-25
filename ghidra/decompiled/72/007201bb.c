
/* WARNING: Instruction at (ram,0x007201e3) overlaps instruction at (ram,0x007201e2)
    */

undefined4 __fastcall Code_906f0072(undefined4 param_1,uint *param_2)

{
  undefined1 *in_EAX;
  char cVar1;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 unaff_retaddr;
  
  out(*unaff_ESI,(short)param_2);
  cVar1 = (char)((uint)param_2 >> 8);
  *(char *)param_2 = (char)*param_2 + cVar1;
  *in_EAX = 0x72;
  *(char *)param_2 = (char)*param_2 + cVar1;
  *param_2 = (int)unaff_ESI + *param_2 + 4;
  *param_2 = (int)unaff_ESI + *param_2 + 4;
  if ((POPCOUNT(*param_2 & 0xff) & 1U) == 0) {
    *(char *)param_2 = (char)*param_2 + cVar1;
  }
  else {
    *(char *)(unaff_EBP + -0x71ff8e00) = *(char *)(unaff_EBP + -0x71ff8e00) + (char)param_2;
    *param_2 = (int)unaff_ESI + *param_2 + 4;
  }
  switch(unaff_retaddr) {
  case 0:
  case 5:
    *param_2 = 1;
    return 0;
  case 1:
  case 3:
    *param_2 = 10;
    return 0;
  case 2:
    *param_2 = 2;
    return 0;
  case 4:
    *param_2 = (uint)&DAT_00989680;
    return 0;
  case 6:
    *param_2 = 0;
    return 0;
  default:
    return 0xfffffffd;
  }
}

