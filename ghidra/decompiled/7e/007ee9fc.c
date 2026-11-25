
/* WARNING: Control flow encountered bad instruction data */

void __fastcall switchD_007ee646::switchdataD_007ee9fc(char *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte *in_EAX;
  byte *pbVar3;
  byte bVar4;
  int unaff_EBP;
  byte *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *param_1 = *param_1 + (char)in_EAX;
  bVar4 = (char)param_1 + *in_EAX;
  *in_EAX = *in_EAX | bVar4;
  *in_EAX = *in_EAX | bVar4;
  *in_EAX = *in_EAX | bVar4;
  pbVar3 = in_EAX + *(int *)(in_EAX + 0x8080808);
  bVar2 = (byte)pbVar3;
  *unaff_ESI = *unaff_ESI | bVar2;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  out(0x7e,pbVar3);
  unaff_ESI[-0x19] = unaff_ESI[-0x19] + bVar2;
  uVar1 = in(param_2);
  *unaff_EDI = uVar1;
  out(0x7e,pbVar3);
  pbVar3[unaff_EBP * 8 + 0x7e] = pbVar3[unaff_EBP * 8 + 0x7e] + bVar2;
  cRam35007ee9 = cRam35007ee9 + (char)((uint)pbVar3 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

