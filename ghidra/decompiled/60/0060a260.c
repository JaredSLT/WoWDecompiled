
void __thiscall Unit_ReseedMixAfter2000(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = Unit_BloodRowForLevel();
  if ((iVar1 != 0) && (-1 < param_2 - *(int *)(param_1 + 0xc40))) {
    CRandom__uint32();
    iVar1 = GuildTabardEmblem_MulHiU32();
    *(int *)(param_1 + 0xc40) = iVar1 + 2000 + param_2;
    CRandom__uint32();
    uVar2 = DAT_00882668 >> 8 & 0xff;
    uVar3 = DAT_00882668 >> 0x10 & 0xff;
    iVar1 = (DAT_00882668 >> 0x18) - 4;
    uVar4 = uVar3 - 0xc;
    if (iVar1 < 0) {
      iVar1 = (DAT_00882668 >> 0x18) + 0xb8;
    }
    uVar5 = uVar2 - 0x18;
    if ((int)uVar4 < 0) {
      uVar4 = uVar3 + 200;
    }
    uVar3 = (DAT_00882668 & 0xff) - 0x1c;
    if ((int)uVar5 < 0) {
      uVar5 = uVar2 + 0xd4;
    }
    if ((int)uVar3 < 0) {
      uVar3 = (DAT_00882668 & 0xff) + 0xd8;
    }
    DAT_00882664 = DAT_00882664 +
                   ((*(uint *)(&DAT_00802700 + uVar5) >> 0x1d |
                    *(uint *)(&DAT_00802700 + uVar5) << 3) ^
                    (*(uint *)(&DAT_00802700 + uVar4) >> 0x1e |
                    *(uint *)(&DAT_00802700 + uVar4) << 2) ^ *(uint *)(&DAT_00802700 + uVar3) ^
                   (*(uint *)(&DAT_00802700 + iVar1) >> 0x1f | *(uint *)(&DAT_00802700 + iVar1) * 2)
                   );
    DAT_00882668 = ((iVar1 << 8 | uVar4) << 8 | uVar5) << 8 | uVar3;
  }
  return;
}

