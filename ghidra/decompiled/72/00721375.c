
/* WARNING: Control flow encountered bad instruction data */

void __fastcall halt_baddata_11(byte *param_1)

{
  byte *in_EAX;
  byte *pbVar1;
  byte bVar2;
  int *unaff_EBX;
  byte *unaff_EDI;
  
  *param_1 = *param_1 | (byte)in_EAX;
  bVar2 = (byte)param_1;
  *in_EAX = *in_EAX | bVar2;
  *in_EAX = *in_EAX | bVar2;
  bVar2 = bVar2 + *in_EAX;
  *in_EAX = *in_EAX | bVar2;
  *in_EAX = *in_EAX | bVar2;
  *in_EAX = *in_EAX | bVar2;
  pbVar1 = in_EAX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX;
  *pbVar1 = *pbVar1 + bVar2;
  *pbVar1 = *pbVar1 + bVar2;
  *pbVar1 = *pbVar1 | bVar2;
  DAT_08080808 = DAT_08080808 | (byte)pbVar1;
  *pbVar1 = *pbVar1 | bVar2;
  *pbVar1 = *pbVar1 | bVar2;
  *pbVar1 = *pbVar1 | bVar2;
  *pbVar1 = *pbVar1 | bVar2;
  *unaff_EDI = *unaff_EDI | (byte)pbVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

