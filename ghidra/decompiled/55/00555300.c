
/* re-data.md: size stated next to this address */

undefined4 QuestCache_ReadPacketStoreOrRelease(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 local_18e0;
  undefined4 local_18dc;
  undefined4 local_18d8;
  undefined4 local_18d4;
  undefined4 local_18d0;
  undefined4 local_18cc;
  undefined4 local_18c8;
  undefined4 local_18c4;
  undefined4 local_18c0;
  undefined4 local_18bc;
  undefined4 local_18b8;
  undefined4 local_18b4;
  undefined4 local_18b0;
  undefined4 local_18ac;
  undefined4 local_18a8;
  undefined4 local_18a4 [4];
  undefined4 local_1894 [4];
  undefined4 local_1884 [6];
  undefined4 local_186c [6];
  undefined4 local_1854;
  undefined4 local_1850;
  undefined4 local_184c;
  undefined4 local_1848;
  char local_1844;
  undefined1 local_1644;
  undefined1 local_e44;
  undefined1 local_644;
  undefined4 local_444 [4];
  undefined4 local_434 [4];
  undefined4 local_424 [4];
  undefined4 local_414 [4];
  undefined1 local_404 [1012];
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  Crt_chkstk_Probe();
  local_18e0 = 0;
  local_18dc = 0;
  local_18d8 = 0;
  local_18d4 = 0;
  local_18d0 = 0;
  local_18cc = 0;
  local_18c8 = 0;
  local_18c4 = 0;
  local_18c0 = 0;
  local_18bc = 0;
  local_18b8 = 0;
  local_18b4 = 0;
  local_18b0 = 0;
  local_18ac = 0;
  local_18a8 = 0;
  puVar1 = local_1894;
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 1;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = local_186c;
  iVar2 = 6;
  do {
    puVar1[-6] = 0;
    *puVar1 = 1;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_1854 = 0;
  local_1850 = 0;
  local_184c = 0;
  local_1848 = 0;
  local_1844 = '\0';
  local_1644 = 0;
  local_e44 = 0;
  local_644 = 0;
  puVar3 = local_404;
  puVar1 = local_434;
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1[4] = 0;
    puVar1[8] = 0;
    *puVar3 = 0;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 0x100;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puStack_c = (undefined4 *)param_2;
  uStack_10 = 0x555410;
  QuestCache_ReadPacket();
  if (local_1844 != '\0') {
    puStack_c = &local_18e0;
    uStack_10 = 0x555431;
    QuestCache_CopyRecordAndNotify();
    return 1;
  }
  puStack_c = (undefined4 *)0x55544d;
  QuestCache_ReleaseKeyedRecord();
  return 1;
}

