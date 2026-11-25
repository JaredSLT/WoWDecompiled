
undefined4 __fastcall ReturnOneForKey2Or20Or21Or35Or36(int *param_1)

{
  int in_EAX;
  int *unaff_EBX;
  
  *unaff_EBX = *unaff_EBX +
               in_EAX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX
               + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
               *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
               *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
               *param_1;
  switch(param_1) {
  case (int *)0x2:
  case (int *)0x20:
  case (int *)0x21:
  case (int *)0x35:
  case (int *)0x36:
    return 1;
  default:
    return 0;
  }
}

