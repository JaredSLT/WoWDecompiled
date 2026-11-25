
void __thiscall GameObjectCache_StoreRecord(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  
  if (*(uint *)(param_1 + 0x24) != 0xffffffff) {
    puVar3 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & param_3) * 0xc + 8);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    while ((((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0))) {
      if (*puVar3 == param_3) goto LAB_00558811;
      iVar4 = TSExplicitList_GameObjectStats_OffsetOrHead(puVar3);
      puVar3 = *(uint **)(iVar4 + 4);
    }
  }
  puVar3 = (uint *)DBCache_GameObjectStats_C_CreateHashedNode(param_3,0,0);
  *puVar3 = param_3;
LAB_00558811:
  *(undefined1 *)((int)puVar3 + 0xa9) = 1;
  puVar7 = puVar3 + 6;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *param_2;
    param_2 = param_2 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined1 *)(puVar3 + 0x26) = 1;
  puVar3[0x25] = param_3;
  uVar5 = puVar3[0x29];
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
    uVar1 = *(uint *)(uVar5 + 4);
    (**(code **)(uVar5 + 8))(*(undefined4 *)(uVar5 + 0x18),1);
    uVar5 = uVar1;
  }
  while( true ) {
    piVar2 = (int *)puVar3[0x29];
    if (((uint)piVar2 & 1) != 0) {
      *(undefined1 *)((int)puVar3 + 0xa9) = 0;
      return;
    }
    if (piVar2 == (int *)0x0) break;
    DBCache_StatsHash_UnlinkNode();
    iVar4 = *piVar2;
    if (iVar4 != 0) {
      piVar6 = (int *)DBCache_StoreCancel_LinkByteOrOffset(0xffffffff);
      *piVar6 = iVar4;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar2,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
  }
  *(undefined1 *)((int)puVar3 + 0xa9) = 0;
  return;
}

