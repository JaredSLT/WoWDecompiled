
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall swi_SBORROW1_CONCAT11_CARRY1_swi_SCARRY1_swi(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar4;
  code *pcVar5;
  byte bVar6;
  int in_EAX;
  int iVar7;
  int extraout_ECX;
  char extraout_DL;
  byte unaff_BL;
  int unaff_EBP;
  char *unaff_ESI;
  char *unaff_EDI;
  byte bVar3;
  
  pcVar5 = (code *)swi(4);
  if (SBORROW1(*unaff_ESI,*unaff_EDI)) {
    in_EAX = (*pcVar5)();
    param_1 = extraout_ECX;
  }
  pbVar1 = (byte *)(param_1 + -0x7fffa332);
  bVar2 = *pbVar1;
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 + unaff_BL;
  pbVar1 = (byte *)(in_EAX * 2 + -0x3d);
  bVar6 = ((byte)param_1 & 0x1f) % 9;
  bVar4 = *pbVar1;
  *pbVar1 = (byte)(CONCAT11(CARRY1(bVar2,unaff_BL),bVar4) >> bVar6) | bVar4 << 9 - bVar6;
  pcVar5 = (code *)swi(4);
  if (SCARRY1(bVar3,unaff_BL)) {
    (*pcVar5)();
  }
  pcVar5 = (code *)swi(0x5c);
  iVar7 = (*pcVar5)();
  *(char *)(unaff_EBP + -0x32) = *(char *)(unaff_EBP + -0x32) + (char)((uint)iVar7 >> 8);
  *(char *)(iVar7 + -0x6f6f6f70) = *(char *)(iVar7 + -0x6f6f6f70) + extraout_DL;
  return;
}

