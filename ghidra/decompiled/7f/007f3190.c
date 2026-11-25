
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x007f3221) */

undefined5 __fastcall switchD_007f2de5::switchdataD_007f3190(char *param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  char *in_EAX;
  byte *pbVar3;
  byte bVar4;
  byte *unaff_EBX;
  undefined4 *unaff_ESI;
  byte *unaff_EDI;
  byte in_AF;
  int iVar5;
  
  *param_1 = *param_1 + (char)in_EAX;
  bVar4 = (char)param_1 + *in_EAX;
  iVar5 = CONCAT31((int3)((uint)param_1 >> 8),bVar4);
  pbVar3 = (byte *)(in_EAX + *(int *)unaff_EBX);
  *pbVar3 = *pbVar3 | bVar4;
  pbVar3[iVar5] = pbVar3[iVar5] | (byte)pbVar3;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *unaff_EBX = *unaff_EBX | (byte)pbVar3;
  *unaff_EDI = *unaff_EDI ^ (byte)((uint)unaff_EBX >> 8);
  if (iVar5 == 0) {
    bVar2 = (byte)*unaff_ESI;
    bVar1 = 9 < (bVar2 & 0xf) | in_AF;
    bVar2 = bVar2 + bVar1 * -6;
    return CONCAT14(param_2 + bVar4,
                    CONCAT31((int3)((uint)*unaff_ESI >> 8),
                             bVar2 + (0x9f < bVar2 | bVar1 * (bVar2 < 6)) * -0x60));
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

