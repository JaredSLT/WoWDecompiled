
undefined4 __fastcall GlobalCRandom_MulHiOrZero(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 < 1) {
    return 0;
  }
  uVar6 = DAT_00882668 >> 0x10 & 0xff;
  uVar3 = DAT_00882668 >> 8 & 0xff;
  iVar1 = (DAT_00882668 >> 0x18) - 4;
  uVar5 = uVar6 - 0xc;
  if (iVar1 < 0) {
    iVar1 = (DAT_00882668 >> 0x18) + 0xb8;
  }
  uVar4 = uVar3 - 0x18;
  if ((int)uVar5 < 0) {
    uVar5 = uVar6 + 200;
  }
  uVar6 = (DAT_00882668 & 0xff) - 0x1c;
  if ((int)uVar4 < 0) {
    uVar4 = uVar3 + 0xd4;
  }
  if ((int)uVar6 < 0) {
    uVar6 = (DAT_00882668 & 0xff) + 0xd8;
  }
  DAT_00882664 = DAT_00882664 +
                 ((*(uint *)(&DAT_00802700 + uVar4) >> 0x1d | *(uint *)(&DAT_00802700 + uVar4) << 3)
                  ^ (*(uint *)(&DAT_00802700 + uVar5) >> 0x1e |
                    *(uint *)(&DAT_00802700 + uVar5) << 2) ^ *(uint *)(&DAT_00802700 + uVar6) ^
                 (*(uint *)(&DAT_00802700 + iVar1) >> 0x1f | *(uint *)(&DAT_00802700 + iVar1) * 2));
  DAT_00882668 = ((iVar1 << 8 | uVar5) << 8 | uVar4) << 8 | uVar6;
  uVar2 = GuildTabardEmblem_MulHiU32();
  return uVar2;
}

