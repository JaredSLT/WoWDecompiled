
int __fastcall FormatFloatFixedOrInf_TruncFloatBits(uint *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar5;
  uint uVar4;
  
  uVar4 = *param_1;
  uVar5 = uVar4 >> 0x17 & 0xff;
  if (uVar5 < 0x7f) {
    return 0;
  }
  uVar1 = uVar4 & 0x7fffff | 0x800000;
  iVar3 = 0x96 - uVar5;
  uVar4 = (int)uVar4 >> 0x1f;
  bVar2 = (byte)iVar3;
  if (-1 < iVar3) {
    return (uVar4 ^ uVar1 >> (bVar2 & 0x1f)) - uVar4;
  }
  return (uVar4 ^ uVar1 << (-bVar2 & 0x1f)) - uVar4;
}

