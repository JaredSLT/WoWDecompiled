
void __fastcall GuildTabardEmblem_ShuffleBytes(undefined1 *param_1,uint param_2,int *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int local_10;
  
  if ((param_2 != 0) && (1 < param_2)) {
    local_10 = param_2 - 1;
    puVar9 = param_1;
    do {
      puVar9 = puVar9 + 1;
      uVar1 = *puVar9;
      uVar2 = param_3[1];
      uVar6 = uVar2 >> 8 & 0xff;
      iVar4 = (uVar2 >> 0x18) - 4;
      uVar7 = uVar2 >> 0x10 & 0xff;
      uVar8 = uVar7 - 0xc;
      if (iVar4 < 0) {
        iVar4 = (uVar2 >> 0x18) + 0xb8;
      }
      uVar10 = uVar6 - 0x18;
      if ((int)uVar8 < 0) {
        uVar8 = uVar7 + 200;
      }
      uVar7 = *(uint *)(&DAT_00802700 + iVar4);
      uVar5 = (uVar2 & 0xff) - 0x1c;
      if ((int)uVar10 < 0) {
        uVar10 = uVar6 + 0xd4;
      }
      uVar6 = *(uint *)(&DAT_00802700 + uVar8);
      if ((int)uVar5 < 0) {
        uVar5 = (uVar2 & 0xff) + 0xd8;
      }
      uVar2 = *(uint *)(&DAT_00802700 + uVar10);
      uVar3 = *(uint *)(&DAT_00802700 + uVar5);
      param_3[1] = ((iVar4 << 8 | uVar8) << 8 | uVar10) << 8 | uVar5;
      *param_3 = *param_3 +
                 ((uVar2 >> 0x1d | uVar2 << 3) ^ (uVar6 >> 0x1e | uVar6 << 2) ^ uVar3 ^
                 (uVar7 >> 0x1f | uVar7 * 2));
      iVar4 = GuildTabardEmblem_MulHiU32();
      *puVar9 = param_1[iVar4];
      param_1[iVar4] = uVar1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}

