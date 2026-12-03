
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall CONCAT22_CARRY1_halt_baddata(char *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined4 in_EAX;
  byte bVar4;
  byte *pbVar5;
  uint *puVar6;
  char unaff_BH;
  int unaff_ESI;
  char *unaff_EDI;
  undefined2 in_DS;
  bool bVar7;
  int unaff_retaddr;
  
  bVar3 = (char)in_EAX + (char)((uint)in_EAX >> 8) * -0x30;
  pbVar5 = (byte *)(param_2 + 1);
  pbVar1 = (byte *)(CONCAT22((short)((uint)in_EAX >> 0x10),(ushort)bVar3) + -0x6dffbd30);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar3;
  bVar4 = (byte)param_1;
  *pbVar5 = *pbVar5 << (bVar4 & 7) | *pbVar5 >> 8 - (bVar4 & 7);
  bVar7 = ((uint)param_1 & 0x1f) != 0;
  bVar7 = !bVar7 && CARRY1(bVar2,bVar3) || bVar7 && (*pbVar5 & 1) != 0;
  *(char *)(unaff_ESI + -0x30) = *(char *)(unaff_ESI + -0x30) + bVar4;
  unaff_EDI[-0x30] = unaff_EDI[-0x30];
  puVar6 = (uint *)(pbVar5 + (int)register0x00000010 + bVar7 + 3);
  *param_1 = *param_1 + unaff_BH;
  *(byte *)puVar6 = (byte)*puVar6 << 1 | (char)(byte)*puVar6 < '\0';
  *puVar6 = *puVar6 << (bVar4 & 0x1f) | *puVar6 >> 0x20 - (bVar4 & 0x1f);
  *param_1 = *param_1 + bVar3;
  *unaff_EDI = *unaff_EDI + bVar3 + *unaff_EDI + (char)*(undefined4 *)unaff_EDI;
  *(undefined2 *)(unaff_retaddr + 0x24c) = *(undefined2 *)(unaff_retaddr + 0x24c);
  *(undefined2 *)(unaff_retaddr + 0x248) = in_DS;
  *(byte *)puVar6 = (byte)*puVar6 << (bVar4 & 7) | (byte)*puVar6 >> 8 - (bVar4 & 7);
  puVar6 = (uint *)(pbVar5 + (int)register0x00000010 + bVar7 + 4);
  *unaff_EDI = *unaff_EDI + unaff_BH;
  *puVar6 = *puVar6 << 1 | (uint)((int)*puVar6 < 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

