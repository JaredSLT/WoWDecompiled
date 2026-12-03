
undefined4 __fastcall out_out_CONCAT22_CONCAT11_Ret1(int param_1,undefined4 param_2)

{
  char *pcVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined4 in_EAX;
  byte bVar4;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  *(char *)(unaff_EDI + -0x38ff9f12) =
       *(char *)(unaff_EDI + -0x38ff9f12) + (char)((uint)param_1 >> 8);
  uVar3 = (undefined1)in_EAX;
  out((short)param_2,uVar3);
  out((short)param_2,uVar3);
  bVar4 = (byte)((uint)unaff_EBX >> 8);
  *(char *)(unaff_ESI + -0x12) = *(char *)(unaff_ESI + -0x12) + bVar4;
  pcVar1 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),
                             CONCAT11((char)((uint)in_EAX >> 8) + (char)((uint)param_2 >> 8),uVar3))
                   + -0x7c6f6f70);
  *pcVar1 = *pcVar1 + (char)param_2;
  pbVar2 = (byte *)(unaff_EBX + -0x7d + param_1);
  *pbVar2 = *pbVar2 | bVar4;
  return 1;
}

