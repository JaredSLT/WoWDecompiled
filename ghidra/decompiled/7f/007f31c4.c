
/* WARNING: Removing unreachable block (ram,0x007f3221) */

undefined4 __fastcall switchD_007f2e73::switchdataD_007f31c4(char *param_1)

{
  byte bVar1;
  char in_AL;
  byte bVar2;
  undefined4 *unaff_ESI;
  byte in_AF;
  
  *param_1 = *param_1 + in_AL;
  bVar2 = (byte)*unaff_ESI;
  bVar1 = 9 < (bVar2 & 0xf) | in_AF;
  bVar2 = bVar2 + bVar1 * -6;
  return CONCAT31((int3)((uint)*unaff_ESI >> 8),bVar2 + (0x9f < bVar2 | bVar1 * (bVar2 < 6)) * -0x60
                 );
}

