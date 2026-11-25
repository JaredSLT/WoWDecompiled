
/* WARNING: Instruction at (ram,0x0073d37c) overlaps instruction at (ram,0x0073d37b)
    */

undefined4 __fastcall Store_cRambbb3732b_uRambd03006f(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  int in_EAX;
  int iVar5;
  uint uVar6;
  int unaff_EBP;
  byte in_CF;
  byte in_AF;
  bool bVar7;
  
  iVar5 = in_EAX + -0x72ff8c4d + (uint)in_CF;
  cVar3 = (char)iVar5;
  *param_1 = *param_1 + cVar3;
  *(char *)(unaff_EBP + -0x4c) = *(char *)(unaff_EBP + -0x4c) + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(CONCAT22((short)((uint)iVar5 >> 0x10),CONCAT11(0xe6,cVar3)) + -0x4a);
  *pcVar1 = *pcVar1 + (char)param_2;
  bVar7 = *pcVar1 == '\0';
  while (bVar7) {
    cRambbb3732b = cRambbb3732b + 's';
    bVar7 = CONCAT11(bRambbb300e6 / 0xb8,bRambbb300e6 % 0xb8) == 0;
    uRambd03006f = CONCAT31(0xb8d400,bRambbb300e6);
  }
  uVar6 = CONCAT31(0xb8d400,bRambbb300e6) ^ 0xc1;
  bVar4 = (byte)(uVar6 * 2);
  bVar2 = 9 < (bVar4 & 0xf) | in_AF;
  bVar4 = bVar4 + bVar2 * '\x06';
  return CONCAT31((int3)(uVar6 * 2 >> 8),
                  bVar4 + (0x90 < (bVar4 & 0xf0) | CARRY4(uVar6,uVar6) | bVar2 * (0xf9 < bVar4)) *
                          '`');
}

