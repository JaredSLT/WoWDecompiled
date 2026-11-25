
undefined4 __fastcall Party_ReadMemberStatsPacket(undefined4 param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 auStack_2e0 [82];
  undefined4 auStack_198 [2];
  byte bStack_190;
  undefined1 uStack_18f;
  undefined1 auStack_18e [2];
  undefined1 auStack_18c [2];
  undefined1 auStack_18a [2];
  undefined1 auStack_188 [2];
  undefined1 auStack_186 [2];
  undefined1 auStack_184 [2];
  undefined1 auStack_182 [2];
  undefined1 auStack_180 [2];
  undefined1 auStack_17e [64];
  undefined1 auStack_13e [38];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [80];
  undefined1 auStack_c0 [2];
  undefined1 auStack_be [2];
  undefined1 auStack_bc [2];
  undefined1 auStack_ba [2];
  undefined1 auStack_b8 [2];
  undefined1 auStack_b6 [2];
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [36];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_44;
  undefined4 *puStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ushort uStack_1c;
  ushort uStack_1a;
  undefined1 *puStack_18;
  uint uStack_14;
  
  puStack_18 = param_2;
  TheByteReader_OrShiftedBytes();
  uStack_4c = uStack_24;
  uStack_50 = uStack_28;
  puVar1 = (undefined4 *)PartyFrame_MemberRecordForGuid();
  uStack_38 = uStack_28;
  uStack_34 = uStack_24;
  puStack_2c = puVar1;
  puVar2 = (undefined4 *)RaidMember_FindByGuidPlus10();
  puStack_40 = puVar2;
  iVar3 = 0x52;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = auStack_2e0;
    if (puVar2 == (undefined4 *)0x0) {
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      }
    }
    else {
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar1 = puVar1 + 1;
      }
    }
  }
  else {
    puVar2 = auStack_2e0;
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  puVar2 = auStack_198;
  iVar3 = 0x52;
  if (puStack_18 == (undefined1 *)0x2f2) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  else {
    puVar1 = auStack_2e0;
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  CDataStore_ReadU32_ApplyValues(&uStack_14);
  if ((uStack_14 & 1) != 0) {
    TheByteReader(&bStack_190);
  }
  if ((int)uStack_14 < 0) {
    bStack_190 = bStack_190 | 0x20;
  }
  else {
    bStack_190 = bStack_190 & 0xdf;
  }
  if ((uStack_14 & 2) != 0) {
    CDataStore_ReadU16_WorldPacket(auStack_18e);
  }
  if ((uStack_14 & 4) != 0) {
    CDataStore_ReadU16_WorldPacket(auStack_18c);
  }
  if ((uStack_14 & 8) != 0) {
    TheByteReader(&uStack_18f);
  }
  if ((uStack_14 & 0x10) != 0) {
    CDataStore_ReadU16_WorldPacket(auStack_18a);
  }
  if ((uStack_14 & 0x20) != 0) {
    CDataStore_ReadU16_WorldPacket(auStack_188);
  }
  if ((uStack_14 & 0x40) != 0) {
    CDataStore_ReadU16_WorldPacket(auStack_186);
  }
  if ((char)uStack_14 < '\0') {
    CDataStore_ReadU16_WorldPacket(auStack_184);
  }
  if ((uStack_14 & 0x100) != 0) {
    TheTwoByteReader(auStack_182);
    TheTwoByteReader(auStack_180);
  }
  if ((uStack_14 & 0x200) != 0) {
    CDataStore_ReadU32_ApplyValues(&uStack_44);
    puStack_18 = auStack_17e;
    iVar3 = 0;
    do {
      if ((1 << ((byte)iVar3 & 0x1f) & uStack_44) != 0) {
        CDataStore_ReadU16_WorldPacket(puStack_18);
      }
      iVar3 = iVar3 + 1;
      puStack_18 = puStack_18 + 2;
    } while (iVar3 < 0x20);
  }
  if ((uStack_14 & 0x400) != 0) {
    CDataStore_ReadU16_WorldPacket(&uStack_1c);
    puStack_18 = auStack_13e;
    iVar3 = 0x20;
    do {
      if (((uint)uStack_1c & 1 << ((char)iVar3 - 0x20U & 0x1f)) != 0) {
        CDataStore_ReadU16_WorldPacket(puStack_18);
      }
      iVar3 = iVar3 + 1;
      puStack_18 = puStack_18 + 2;
    } while (iVar3 < 0x30);
  }
  if ((uStack_14 & 0x800) != 0) {
    TheEightByteReader(auStack_118);
  }
  if ((uStack_14 & 0x1000) != 0) {
    TheCStringReader(auStack_110,0x50);
  }
  if ((uStack_14 & 0x2000) != 0) {
    CDataStore_ReadU16_WorldPacket(auStack_be);
  }
  if ((uStack_14 & 0x4000) != 0) {
    CDataStore_ReadU16_WorldPacket(auStack_bc);
  }
  if ((char)(uStack_14 >> 8) < '\0') {
    CDataStore_ReadU16_WorldPacket(auStack_ba);
  }
  if ((uStack_14 & 0x10000) != 0) {
    TheByteReader(auStack_c0);
  }
  if ((uStack_14 & 0x20000) != 0) {
    CDataStore_ReadU16_WorldPacket(auStack_b8);
  }
  if ((uStack_14 & 0x40000) != 0) {
    CDataStore_ReadU16_WorldPacket(auStack_b6);
  }
  if ((uStack_14 & 0x80000) != 0) {
    CDataStore_ReadU32_ApplyValues(&uStack_3c);
    puStack_18 = auStack_b4;
    iVar3 = 0;
    do {
      if ((1 << ((byte)iVar3 & 0x1f) & uStack_3c) != 0) {
        CDataStore_ReadU16_WorldPacket(puStack_18);
      }
      iVar3 = iVar3 + 1;
      puStack_18 = puStack_18 + 2;
    } while (iVar3 < 0x20);
  }
  if ((uStack_14 & 0x100000) != 0) {
    CDataStore_ReadU16_WorldPacket(&uStack_1a);
    puStack_18 = auStack_74;
    iVar3 = 0x20;
    do {
      if (((uint)uStack_1a & 1 << ((char)iVar3 - 0x20U & 0x1f)) != 0) {
        CDataStore_ReadU16_WorldPacket(puStack_18);
      }
      iVar3 = iVar3 + 1;
      puStack_18 = puStack_18 + 2;
    } while (iVar3 < 0x30);
  }
  uStack_14 = RecordPair_DiffMaskOrSStrCmpN();
  if (puStack_2c != (undefined4 *)0x0) {
    puVar2 = auStack_198;
    puVar1 = puStack_2c;
    for (iVar3 = 0x52; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  if (puStack_40 != (undefined4 *)0x0) {
    puVar2 = auStack_198;
    puVar1 = puStack_40;
    for (iVar3 = 0x52; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  uStack_38 = uStack_28;
  uStack_34 = uStack_24;
  Player_C_ApplyPartyMemberStats(auStack_2e0,auStack_198);
  return 1;
}

