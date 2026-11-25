
void __fastcall switchD_0076bcc4::switchdataD_0076be38(char *param_1)

{
  char in_AL;
  byte bVar1;
  char *unaff_EBX;
  int unaff_EBP;
  int iVar2;
  undefined4 unaff_EDI;
  
  *param_1 = *param_1 + in_AL;
  do {
    do {
      bVar1 = in_AL + *unaff_EBX;
      in_AL = bVar1 + 5;
      iVar2 = unaff_EBP + 1;
      unaff_EBP = -0x4294ff8a;
    } while (0xfa < bVar1);
  } while (-1 < iVar2);
  LOCK();
  uRam7aeb00ec = unaff_EDI;
  UNLOCK();
  return;
}

