
void __thiscall ItemNameCache_StoreRecord(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  if (*(uint *)(param_1 + 0x24) != 0xffffffff) {
    puVar3 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & param_3) * 0xc + 8);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    while ((((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0))) {
      if (*puVar3 == param_3) goto LAB_0055a275;
      iVar4 = TSExplicitList_ItemName_OffsetOrHead(puVar3);
      puVar3 = *(uint **)(iVar4 + 4);
    }
  }
  puVar3 = (uint *)ItemName_AllocLinkRehashOver13(param_3,0,0);
  *puVar3 = param_3;
LAB_0055a275:
  *(undefined1 *)((int)puVar3 + 0x31) = 1;
  puVar3[6] = *param_2;
  *(undefined1 *)(puVar3 + 8) = 1;
  puVar3[7] = param_3;
  uVar5 = puVar3[0xb];
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
    uVar1 = *(uint *)(uVar5 + 4);
    (**(code **)(uVar5 + 8))(*(undefined4 *)(uVar5 + 0x18),1);
    uVar5 = uVar1;
  }
  while ((piVar2 = (int *)puVar3[0xb], ((uint)piVar2 & 1) == 0 && (piVar2 != (int *)0x0))) {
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
  *(undefined1 *)((int)puVar3 + 0x31) = 0;
  return;
}

