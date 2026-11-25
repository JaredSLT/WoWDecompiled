
/* WARNING: Instruction at (ram,0x007ee561) overlaps instruction at (ram,0x007ee560)
    */

char * __fastcall XmlScanCharRefDigitsReturn(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  char cVar2;
  int *in_EAX;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  undefined2 in_ES;
  byte in_CF;
  int iStack_68;
  byte *pbStack_64;
  byte *pbStack_60;
  undefined4 *puStack_5c;
  
  if (param_1 == 0) {
    *(byte *)(unaff_EBP + 0x13) = *(byte *)(unaff_EBP + 0x13) | (byte)((uint)param_2 >> 8);
  }
  else {
    cVar2 = (char)unaff_ESI;
    iVar5 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + cVar2);
    if (iVar5 != 0) {
      *(char *)(unaff_EBP + 0x5d007ee4) =
           *(char *)(unaff_EBP + 0x5d007ee4) + (char)((uint)param_1 >> 8);
      if (iVar5 == 0) {
        *unaff_ESI = *unaff_ESI + cVar2;
        pcVar4 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                   (ushort)unaff_EBX + (ushort)in_CF * -((ushort)unaff_EBX & 3)) +
                         0x5d5e10c3);
        *pcVar4 = *pcVar4 + cVar2;
        return unaff_ESI;
      }
      if (iVar5 == 0) {
        return unaff_ESI;
      }
      piVar6 = (int *)CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + cVar2);
      cVar2 = in(0x7e);
      pcVar4 = (char *)CONCAT31((int3)((uint)unaff_ESI >> 8),cVar2);
      *pcVar4 = *pcVar4 + cVar2;
      *piVar6 = (int)(pcVar4 + *piVar6);
      iVar3 = CONCAT31((int3)((uint)(pcVar4 + *in_EAX) >> 8),(char)(pcVar4 + *in_EAX) + '\f') +
              0x2600498d;
      cVar2 = in(0x7e);
      *(char *)(in_EAX + -7) = (char)in_EAX[-7] + cVar2;
      in(0x7e);
      *(char *)piVar6 = (char)*piVar6 + (char)((uint)iVar3 >> 8);
      cVar2 = in(0x7e);
      pcVar4 = (char *)CONCAT31((int3)((uint)iVar3 >> 8),cVar2);
      if (iVar5 == 0) {
        return pcVar4;
      }
      *(char *)(unaff_EBP + 0x7ee3) = *(char *)(unaff_EBP + 0x7ee3) + cVar2;
      *piVar6 = (int)(pcVar4 + *piVar6);
      puStack_5c = (undefined4 *)CONCAT22(puStack_5c._2_2_,in_ES);
      pbStack_60 = (byte *)CONCAT22(pbStack_60._2_2_,in_ES);
      pbStack_64 = (byte *)CONCAT22(pbStack_64._2_2_,in_ES);
      iStack_68 = CONCAT22(iStack_68._2_2_,in_ES);
      if (pbStack_64 != pbStack_60) {
        if (*pbStack_64 == 0x78) goto code_r0x007ee55c;
        cVar2 = *(char *)(*pbStack_64 + 0x4c + iStack_68);
        while( true ) {
          pbVar1 = pbStack_64;
          if (cVar2 != '\x19') {
            *puStack_5c = pbVar1;
            return (char *)0x0;
          }
          pbStack_64 = pbVar1 + 1;
          if (pbStack_64 == pbStack_60) break;
          cVar2 = *(char *)(*pbStack_64 + 0x4c + iStack_68);
          if (cVar2 == '\x12') {
            *puStack_5c = pbVar1 + 2;
            return &DAT_0000000a;
          }
        }
      }
      return (char *)0xffffffff;
    }
  }
code_r0x007ee55c:
  pcVar4 = (char *)XmlScanCharRefDigits();
  return pcVar4;
}

