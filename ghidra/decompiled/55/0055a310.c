
/* re-data.md: named as code in this sentence */

void __thiscall ItemNameCache_ReadPacket(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint local_c;
  char local_5;
  
  if ((char)param_3 == '\0') {
    TheByteReader((int)&param_3 + 3);
    if (param_3._3_1_ == '\0') {
      return;
    }
  }
  else {
    param_3._3_1_ = '\x01';
  }
  do {
    local_5 = '\0';
    CDataStore_ReadU32(&local_c);
    if ((int)local_c < 0) {
      local_c = local_c & 0x7fffffff;
      local_5 = '\x01';
    }
    uVar4 = local_c;
    if (param_1[9] != 0xffffffff) {
      puVar2 = *(uint **)(param_1[7] + (param_1[9] & local_c) * 0xc + 8);
      if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) {
        puVar2 = (uint *)0x0;
      }
      while ((((uint)puVar2 & 1) == 0 && (puVar2 != (uint *)0x0))) {
        if (*puVar2 == uVar4) goto LAB_0055a3b0;
        iVar3 = TSExplicitList_ItemName_OffsetOrHead(puVar2);
        puVar2 = *(uint **)(iVar3 + 4);
      }
    }
    puVar2 = (uint *)0x0;
LAB_0055a3b0:
    if (local_5 == '\0') {
      if (puVar2 == (uint *)0x0) {
        puVar2 = (uint *)ItemName_AllocLinkRehashOver13(uVar4,0,0);
        *puVar2 = uVar4;
      }
      ItemName_Read(param_2);
      *(undefined1 *)(puVar2 + 8) = 1;
      puVar2[7] = local_c;
      *(undefined1 *)((int)puVar2 + 0x31) = 1;
      uVar4 = puVar2[0xb];
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        uVar4 = 0;
      }
      while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
        uVar1 = *(uint *)(uVar4 + 4);
        (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),1);
        uVar4 = uVar1;
      }
      while ((uVar4 = puVar2[0xb], (uVar4 & 1) == 0 && (uVar4 != 0))) {
        DBCache_StatsHash_UnlinkNode();
        DBCache_StatsHash_UnlinkNode();
        SMem3_FreeLockedAlways1(uVar4,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
      }
      *(undefined1 *)((int)puVar2 + 0x31) = 0;
    }
    else if (puVar2 != (uint *)0x0) {
      *(undefined1 *)((int)puVar2 + 0x31) = 1;
      if (puVar2[2] != 0) {
        DBCache_ItemName_C_UnlinkNode();
        DBCache_ItemName_C_UnlinkNode();
      }
      uVar4 = puVar2[0xb];
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        uVar4 = 0;
      }
      while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
        uVar1 = *(uint *)(uVar4 + 4);
        (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),0);
        uVar4 = uVar1;
      }
      *(undefined1 *)((int)puVar2 + 0x31) = 0;
      if (puVar2[2] != 0) {
        DBCache_ItemName_C_UnlinkNode();
        DBCache_ItemName_C_UnlinkNode();
      }
      (**(code **)*param_1)(puVar2);
    }
    param_3._3_1_ = param_3._3_1_ + -1;
    if (param_3._3_1_ == '\0') {
      return;
    }
  } while( true );
}

