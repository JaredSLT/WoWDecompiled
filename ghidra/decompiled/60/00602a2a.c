
/* WARNING: Instruction at (ram,0x00602a72) overlaps instruction at (ram,0x00602a6f)
    */

void __fastcall OrByteThenCall617520(char *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar4;
  byte *in_EAX;
  byte *pbVar3;
  byte bVar5;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  byte *unaff_EDI;
  byte in_AF;
  
  *(char *)(unaff_ESI + -0x41ff9fd8) = *(char *)(unaff_ESI + -0x41ff9fd8) + (char)unaff_EBX;
  bVar5 = *in_EAX;
  bVar4 = (byte)((uint)in_EAX >> 8);
  *in_EAX = *in_EAX - bVar4;
  bVar2 = *(byte *)(unaff_EBX + ((uint)in_EAX & 0xff));
  bVar1 = 9 < (bVar2 & 0xf) | in_AF;
  bVar2 = bVar2 + bVar1 * '\x06';
  bVar2 = bVar2 + (0x90 < (bVar2 & 0xf0) | bVar5 < bVar4 | bVar1 * (0xf9 < bVar2)) * '`';
  pbVar3 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar2);
  pbVar3[unaff_EBP] = pbVar3[unaff_EBP] + bVar2;
  *param_1 = *param_1 + (char)((uint)param_2 >> 8);
  *pbVar3 = *pbVar3 - bVar4;
  bVar5 = *pbVar3;
  *pbVar3 = *pbVar3 - bVar4;
  if (*pbVar3 == 0 || SBORROW1(bVar5,bVar4) != (char)*pbVar3 < '\0') {
    *unaff_EDI = *unaff_EDI | bVar2;
  }
  *(char *)((int)param_2 + unaff_EBP) = *(char *)((int)param_2 + unaff_EBP) + (char)unaff_EBX;
  *pbVar3 = *pbVar3 + bVar2;
  bVar5 = (byte)param_1;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *param_2 = (int)(pbVar3 + *param_2);
  *pbVar3 = *pbVar3 | bVar5;
  Movement_BeginLinkedDirection(unaff_EDI,unaff_EBP,&stack0xffffff84);
  return;
}

