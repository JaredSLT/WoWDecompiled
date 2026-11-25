
uint __fastcall DecDword23_ReturnXorOrFaf9(int param_1,char param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar7;
  undefined4 in_EAX;
  undefined3 uVar8;
  uint uVar6;
  char unaff_BH;
  int unaff_EBP;
  int unaff_EDI;
  byte in_AF;
  uint uVar5;
  
  bVar2 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  uVar5 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + bVar2 * '\x06') & 0xffffff0f;
  uVar3 = (undefined1)uVar5;
  cVar7 = (char)((uint)in_EAX >> 8) + bVar2;
  uVar8 = (undefined3)(CONCAT22((short)(uVar5 >> 0x10),CONCAT11(cVar7,uVar3)) >> 8);
  uVar5 = CONCAT31(uVar8,uVar3) | 0x70;
  pcVar1 = (char *)(uVar5 + 0xc);
  cVar4 = (char)uVar5;
  *pcVar1 = *pcVar1 + cVar4;
  *(char *)(unaff_EDI + 0xc) = *(char *)(unaff_EDI + 0xc) + cVar7;
  uVar6 = CONCAT31(uVar8,cVar4) | 0x70;
  pcVar1 = (char *)(uVar6 + 0x3b909090);
  *pcVar1 = *pcVar1 + param_2;
  uVar5 = *(uint *)(param_1 + 0xfaf9);
  *(char *)(unaff_EBP + 3) = *(char *)(unaff_EBP + 3) + unaff_BH;
  *(int *)(param_1 + 0x23) = *(int *)(param_1 + 0x23) + -1;
  return CONCAT31(uVar8,(char)uVar6) ^ 0x7c | uVar5;
}

