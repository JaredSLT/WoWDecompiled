
undefined4 __fastcall switchD_00467c28::switchdataD_00467c70(char *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined4 in_EAX;
  char unaff_BH;
  byte in_CF;
  byte in_AF;
  char in_SF;
  char in_OF;
  char cVar4;
  char *pcVar5;
  
  bVar2 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  bVar3 = (byte)in_EAX + bVar2 * -6;
  cVar4 = bVar3 + (0x9f < bVar3 | in_CF | bVar2 * (bVar3 < 6)) * -0x60;
  pcVar5 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar4);
  if ((in_OF == in_SF) &&
     (cVar1 = *param_1, *param_1 = *param_1 + unaff_BH, SCARRY1(cVar1,unaff_BH) == *param_1 < '\0'))
  {
    param_1[0x7c] = param_1[0x7c] + cVar4;
    *pcVar5 = *pcVar5 + cVar4;
  }
  return DAT_00b41414;
}

