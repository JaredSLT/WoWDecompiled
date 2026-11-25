
void __thiscall NameCache_CancelCallback(int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int *local_14;
  
  if (*(uint *)(param_1 + 0x24) != 0xffffffff) {
    puVar2 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & param_2) * 0xc + 8);
    if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) {
      puVar2 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar2 & 1) != 0) {
        return;
      }
      if (puVar2 == (uint *)0x0) {
        return;
      }
      if (((*puVar2 == param_2) && (puVar2[6] == param_2)) && (puVar2[7] == param_3)) break;
      iVar3 = TSExplicitList_NameCache_OffsetOrHead(puVar2);
      puVar2 = *(uint **)(iVar3 + 4);
    }
    if (*(char *)((int)puVar2 + 0x181) == '\0') {
      piVar1 = (int *)puVar2[0x5f];
      if ((((uint)piVar1 & 1) != 0) || (piVar1 == (int *)0x0)) {
        local_14 = (int *)0x0;
        piVar1 = local_14;
      }
      while ((local_14 = piVar1, ((uint)local_14 & 1) == 0 && (local_14 != (int *)0x0))) {
        piVar1 = (int *)local_14[1];
        if ((local_14[2] == param_4) && (local_14[6] == param_5)) {
          DBCache_StatsHash_UnlinkNode();
          iVar3 = *local_14;
          if (iVar3 != 0) {
            piVar4 = (int *)DBCache_StoreCancel_LinkByteOrOffset(0xffffffff);
            *piVar4 = iVar3;
            *(int *)(*local_14 + 4) = local_14[1];
            *local_14 = 0;
            local_14[1] = 0;
          }
          SMem3_FreeLockedAlways1(local_14,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
        }
      }
    }
    else {
      ConsoleClient_VWriteLineStack08(s_DBCache__CancelCallback_ignored_f_00855b3c,param_2,param_3);
    }
  }
  return;
}

