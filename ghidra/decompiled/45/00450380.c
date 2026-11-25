
void __fastcall GuildTabardEmblem_ShuffleDwordLoadFirst(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_8;
  
  if ((param_2 != 0) && (uVar10 = 1, 1 < param_2)) {
    do {
      uVar1 = *(undefined4 *)(param_1 + uVar10 * 4);
      uVar2 = param_3[1];
      uVar7 = uVar2 >> 8 & 0xff;
      iVar5 = (uVar2 >> 0x18) - 4;
      uVar8 = uVar2 >> 0x10 & 0xff;
      uVar9 = uVar8 - 0xc;
      if (iVar5 < 0) {
        iVar5 = (uVar2 >> 0x18) + 0xb8;
      }
      local_8 = uVar7 - 0x18;
      if ((int)uVar9 < 0) {
        uVar9 = uVar8 + 200;
      }
      uVar8 = *(uint *)(&DAT_00802700 + iVar5);
      uVar6 = (uVar2 & 0xff) - 0x1c;
      if ((int)local_8 < 0) {
        local_8 = uVar7 + 0xd4;
      }
      uVar7 = *(uint *)(&DAT_00802700 + uVar9);
      if ((int)uVar6 < 0) {
        uVar6 = (uVar2 & 0xff) + 0xd8;
      }
      uVar3 = *(uint *)(&DAT_00802700 + local_8);
      uVar4 = *(uint *)(&DAT_00802700 + uVar6);
      uVar2 = uVar10 + 1;
      param_3[1] = ((iVar5 << 8 | uVar9) << 8 | local_8) << 8 | uVar6;
      *param_3 = *param_3 +
                 ((uVar3 >> 0x1d | uVar3 << 3) ^ (uVar7 >> 0x1e | uVar7 << 2) ^ uVar4 ^
                 (uVar8 >> 0x1f | uVar8 * 2));
      iVar5 = GuildTabardEmblem_MulHiU32();
      *(undefined4 *)(param_1 + uVar10 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
      *(undefined4 *)(param_1 + iVar5 * 4) = uVar1;
      uVar10 = uVar2;
    } while (uVar2 < param_2);
  }
  return;
}

