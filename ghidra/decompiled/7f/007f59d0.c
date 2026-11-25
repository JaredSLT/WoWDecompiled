
void __fastcall switchD_007f5631::switchdataD_007f59d0(char *param_1,char param_2)

{
  byte *in_EAX;
  byte *pbVar1;
  byte bVar2;
  int unaff_EBX;
  byte *unaff_ESI;
  byte *unaff_EDI;
  
  *param_1 = *param_1 + (char)in_EAX;
  bVar2 = (char)param_1 + *in_EAX;
  *in_EAX = *in_EAX | bVar2;
  *in_EAX = *in_EAX | bVar2;
  *in_EAX = *in_EAX | bVar2;
  pbVar1 = in_EAX + *(int *)(in_EAX + 0x8080808);
  *unaff_ESI = *unaff_ESI | (byte)pbVar1;
  *pbVar1 = *pbVar1 | bVar2;
  *pbVar1 = *pbVar1 | bVar2;
  *unaff_EDI = (byte)pbVar1;
  *(undefined4 *)(unaff_EDI + 0x80) = *(undefined4 *)(unaff_EDI + 0x80);
  pbVar1[unaff_EBX * 2] = pbVar1[unaff_EBX * 2] + param_2;
  return;
}

