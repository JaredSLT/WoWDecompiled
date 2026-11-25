
void __thiscall NameCache_ApplyWireRecords(undefined4 *param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uStack_28;
  uint uStack_24;
  uint uStack_1c;
  undefined4 *puStack_18;
  char cStack_12;
  char cStack_11;
  
  puStack_18 = param_1;
  if (param_3 == '\0') {
    TheByteReader(&cStack_11);
    if (cStack_11 == '\0') {
      return;
    }
  }
  else {
    cStack_11 = '\x01';
  }
  do {
    cStack_12 = '\0';
    TheEightByteReader(&uStack_28);
    if ((uStack_28 & 0x80000000) != 0 || uStack_24 != 0) {
      uStack_28 = uStack_28 & 0x7fffffff;
      cStack_12 = '\x01';
      uStack_24 = 0;
    }
    uVar1 = uStack_24;
    uVar4 = uStack_28;
    if (param_1[9] != 0xffffffff) {
      puVar2 = *(uint **)(param_1[7] + (param_1[9] & uStack_28) * 0xc + 8);
      if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) {
        puVar2 = (uint *)0x0;
      }
      while ((((uint)puVar2 & 1) == 0 && (puVar2 != (uint *)0x0))) {
        if ((*puVar2 == uVar4) && ((puVar2[6] == uVar4 && (puVar2[7] == uVar1)))) goto LAB_0055f58c;
        iVar3 = TSExplicitList_NameCache_OffsetOrHead(puVar2);
        puVar2 = *(uint **)(iVar3 + 4);
      }
    }
    puVar2 = (uint *)0x0;
LAB_0055f58c:
    uVar1 = uStack_24;
    if (cStack_12 == '\0') {
      if (puVar2 == (uint *)0x0) {
        uStack_1c = uVar4;
        puVar2 = (uint *)NameCache_HashInsertPast13(uVar4,0,0);
        *puVar2 = uVar4;
        puVar2[7] = uVar1;
        puVar2[6] = uVar4;
      }
      NameCache_ReadPacket(param_2);
      *(undefined1 *)(puVar2 + 0x5c) = 1;
      puVar2[0x5a] = uStack_28;
      puVar2[0x5b] = uStack_24;
      *(undefined1 *)((int)puVar2 + 0x181) = 1;
      uVar4 = puVar2[0x5f];
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        uVar4 = 0;
      }
      while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
        uVar1 = *(uint *)(uVar4 + 4);
        (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),1);
        uVar4 = uVar1;
      }
      while ((uStack_1c = puVar2[0x5f], (uStack_1c & 1) == 0 && (uStack_1c != 0))) {
        DBCache_StatsHash_UnlinkNode();
        DBCache_StatsHash_UnlinkNode();
        SMem3_FreeLockedAlways1(uStack_1c,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
      }
      *(undefined1 *)((int)puVar2 + 0x181) = 0;
    }
    else if (puVar2 != (uint *)0x0) {
      *(undefined1 *)((int)puVar2 + 0x181) = 1;
      if (puVar2[2] != 0) {
        NameCache_DBCache_UnlinkNode();
        NameCache_DBCache_UnlinkNode();
      }
      uVar4 = puVar2[0x5f];
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        uVar4 = 0;
      }
      while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
        uVar1 = *(uint *)(uVar4 + 4);
        (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),0);
        uVar4 = uVar1;
      }
      *(undefined1 *)((int)puVar2 + 0x181) = 0;
      if (puVar2[2] != 0) {
        NameCache_DBCache_UnlinkNode();
        NameCache_DBCache_UnlinkNode();
      }
      (**(code **)*puStack_18)(puVar2);
    }
    cStack_11 = cStack_11 + -1;
    param_1 = puStack_18;
    if (cStack_11 == '\0') {
      return;
    }
  } while( true );
}

