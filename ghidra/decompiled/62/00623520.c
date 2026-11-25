
bool __fastcall Check_MulHiLeTable626d4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = DAT_00882668 >> 0x10 & 0xff;
  uVar2 = DAT_00882668 >> 8 & 0xff;
  uVar5 = uVar3 - 0xc;
  iVar1 = (DAT_00882668 >> 0x18) - 4;
  if (iVar1 < 0) {
    iVar1 = (DAT_00882668 >> 0x18) + 0xb8;
  }
  uVar4 = uVar2 - 0x18;
  if ((int)uVar5 < 0) {
    uVar5 = uVar3 + 200;
  }
  uVar3 = (DAT_00882668 & 0xff) - 0x1c;
  if ((int)uVar4 < 0) {
    uVar4 = uVar2 + 0xd4;
  }
  if ((int)uVar3 < 0) {
    uVar3 = (DAT_00882668 & 0xff) + 0xd8;
  }
  DAT_00882664 = DAT_00882664 +
                 ((*(uint *)(&DAT_00802700 + uVar4) >> 0x1d | *(uint *)(&DAT_00802700 + uVar4) << 3)
                  ^ (*(uint *)(&DAT_00802700 + uVar5) >> 0x1e |
                    *(uint *)(&DAT_00802700 + uVar5) << 2) ^ *(uint *)(&DAT_00802700 + uVar3) ^
                 (*(uint *)(&DAT_00802700 + iVar1) >> 0x1f | *(uint *)(&DAT_00802700 + iVar1) * 2));
  DAT_00882668 = ((iVar1 << 8 | uVar5) << 8 | uVar4) << 8 | uVar3;
  uVar2 = GuildTabardEmblem_MulHiU32();
  return uVar2 <= *(uint *)(&DAT_008626d4 + param_1 * 4);
}

