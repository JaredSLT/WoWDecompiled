
void __thiscall DBCache_GameObjectStats_C_CancelCallback(int param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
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
      if (*puVar2 == param_2) break;
      iVar3 = TSExplicitList_GameObjectStats_OffsetOrHead(puVar2);
      puVar2 = *(uint **)(iVar3 + 4);
    }
    if (*(char *)((int)puVar2 + 0xa9) == '\0') {
      piVar1 = (int *)puVar2[0x29];
      if ((((uint)piVar1 & 1) != 0) || (piVar1 == (int *)0x0)) {
        piVar1 = (int *)0x0;
      }
      while ((piVar5 = piVar1, ((uint)piVar5 & 1) == 0 && (piVar5 != (int *)0x0))) {
        piVar1 = (int *)piVar5[1];
        if ((piVar5[2] == param_3) && (piVar5[6] == param_4)) {
          DBCache_StatsHash_UnlinkNode();
          iVar3 = *piVar5;
          if (iVar3 != 0) {
            piVar4 = (int *)DBCache_StoreCancel_LinkByteOrOffset(0xffffffff);
            *piVar4 = iVar3;
            *(int *)(*piVar5 + 4) = piVar5[1];
            *piVar5 = 0;
            piVar5[1] = 0;
          }
          SMem3_FreeLockedAlways1(piVar5,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
        }
      }
    }
    else {
      ConsoleClient_VWriteLineStack08(s_DBCache__CancelCallback_ignored_f_00855b3c,param_2,(int)param_2 >> 0x1f);
    }
  }
  return;
}

