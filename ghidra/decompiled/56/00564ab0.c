
/* re-data.md: named as code in this sentence */

void __thiscall PageTextCache_LoadRecords(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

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
        if (*puVar2 == uVar4) goto LAB_00564b50;
        iVar3 = PageTextCache_LinkAtOffset(puVar2);
        puVar2 = *(uint **)(iVar3 + 4);
      }
    }
    puVar2 = (uint *)0x0;
LAB_00564b50:
    if (local_5 == '\0') {
      if (puVar2 == (uint *)0x0) {
        puVar2 = (uint *)PageTextCache_HashInsertPast13(uVar4,0,0);
        *puVar2 = uVar4;
      }
      Cache005b_ReadString400AndU32(param_2);
      *(undefined1 *)(puVar2 + 0x108) = 1;
      puVar2[0x107] = local_c;
      *(undefined1 *)((int)puVar2 + 0x431) = 1;
      uVar4 = puVar2[0x10b];
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        uVar4 = 0;
      }
      while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
        uVar1 = *(uint *)(uVar4 + 4);
        (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),1);
        uVar4 = uVar1;
      }
      while ((uVar4 = puVar2[0x10b], (uVar4 & 1) == 0 && (uVar4 != 0))) {
        DBCache_StatsHash_UnlinkNode();
        DBCache_StatsHash_UnlinkNode();
        SMem3_FreeLockedAlways1(uVar4,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
      }
      *(undefined1 *)((int)puVar2 + 0x431) = 0;
    }
    else if (puVar2 != (uint *)0x0) {
      *(undefined1 *)((int)puVar2 + 0x431) = 1;
      if (puVar2[2] != 0) {
        PageTextCache_UnlinkHashNode();
        PageTextCache_UnlinkHashNode();
      }
      uVar4 = puVar2[0x10b];
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        uVar4 = 0;
      }
      while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
        uVar1 = *(uint *)(uVar4 + 4);
        (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),0);
        uVar4 = uVar1;
      }
      *(undefined1 *)((int)puVar2 + 0x431) = 0;
      if (puVar2[2] != 0) {
        PageTextCache_UnlinkHashNode();
        PageTextCache_UnlinkHashNode();
      }
      (**(code **)*param_1)(puVar2);
    }
    param_3._3_1_ = param_3._3_1_ + -1;
    if (param_3._3_1_ == '\0') {
      return;
    }
  } while( true );
}

