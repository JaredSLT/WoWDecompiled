
/* WARNING: Instruction at (ram,0x007ef715) overlaps instruction at (ram,0x007ef712)
    */

void __fastcall switchD_007ef30b::switchdataD_007ef6fc(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *in_EAX;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  byte *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *param_1 = *param_1 + (char)in_EAX;
  bVar4 = (char)param_1 + *in_EAX;
  iVar5 = CONCAT31((int3)((uint)param_1 >> 8),bVar4);
  pbVar3 = (byte *)(in_EAX + *(int *)unaff_EBX);
  *pbVar3 = *pbVar3 | bVar4;
  pbVar3[iVar5] = pbVar3[iVar5] | (byte)pbVar3;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *unaff_EBX = *unaff_EBX | (byte)pbVar3;
  pcVar1 = (char *)(unaff_EBP + -0x48ff810b);
  *pcVar1 = *pcVar1 + (char)((uint)(pbVar3 + 0x4e920c0e) >> 8);
  cVar2 = *pcVar1;
  while (iVar5 = iVar5 + -1, iVar5 != 0) {
    *unaff_EDI = *unaff_ESI;
    unaff_EBX = (byte *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0xf3,(char)unaff_EBX));
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  do {
  } while (cVar2 != '\0');
  unaff_EBX[-0x2cff810c] = unaff_EBX[-0x2cff810c];
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

