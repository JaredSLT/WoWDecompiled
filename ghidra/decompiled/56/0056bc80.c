
void __thiscall
DBCache_Wdb8_CancelCallback(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,int param_6
            ,int param_7)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  uint local_14 [4];
  
  local_14[1] = param_3;
  local_14[0] = param_2;
  local_14[2] = param_4;
  local_14[3] = param_5;
  uVar4 = (((param_5 & 0x7f) << 8 | param_5 >> 8 & 0xff) << 8 | param_5 >> 0x10 & 0xff) << 8 |
          param_5 >> 0x18;
  if (*(uint *)(param_1 + 0x24) == 0xffffffff) {
    return;
  }
  puVar1 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & uVar4) * 0xc + 8);
  if ((((uint)puVar1 & 1) != 0) || (puVar1 == (uint *)0x0)) {
    puVar1 = (uint *)0x0;
  }
  do {
    if (((uint)puVar1 & 1) != 0) {
      return;
    }
    if (puVar1 == (uint *)0x0) {
      return;
    }
    if (*puVar1 == uVar4) {
      iVar2 = 4;
      bVar7 = true;
      puVar5 = puVar1 + 5;
      puVar6 = local_14;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar7 = *puVar5 == *puVar6;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        if (*(char *)((int)puVar1 + 0x4d) != '\0') {
          ConsoleClient_VWriteLineStack08(s_DBCache__CancelCallback_ignored_f_00855b3c,uVar4,0);
          return;
        }
        uVar4 = puVar1[0x12];
        if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
          uVar4 = 0;
        }
        while( true ) {
          uVar3 = uVar4;
          if ((uVar3 & 1) != 0) {
            return;
          }
          if (uVar3 == 0) break;
          uVar4 = *(uint *)(uVar3 + 4);
          if ((*(int *)(uVar3 + 8) == param_6) && (*(int *)(uVar3 + 0x18) == param_7)) {
            DBCache_StatsHash_UnlinkNode();
            DBCache_StatsHash_UnlinkNode();
            SMem3_FreeLockedAlways1(uVar3,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
          }
        }
        return;
      }
    }
    iVar2 = WardenCachedModule_ExplicitLinkOrEmbedded(puVar1);
    puVar1 = *(uint **)(iVar2 + 4);
  } while( true );
}

