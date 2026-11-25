
/* re-data.md: introduced as the function */

void __thiscall PetitionCache_StoreRecord(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  
  puVar2 = param_2;
  if (*(uint *)(param_1 + 0x24) != 0xffffffff) {
    puVar3 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & param_3) * 0xc + 8);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    while ((((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0))) {
      if (*puVar3 == param_3) goto LAB_0056800d;
      iVar4 = PetitionCache_LinkAtOffset(puVar3);
      puVar3 = *(uint **)(iVar4 + 4);
    }
  }
  puVar3 = (uint *)PetitionCache_AllocLinkRehashOver13(param_3,0,0);
  *puVar3 = param_3;
LAB_0056800d:
  *(undefined1 *)((int)puVar3 + 0x13f5) = 1;
  puVar3[6] = *param_2;
  puVar3[8] = param_2[2];
  puVar3[9] = param_2[3];
  SStr_CopyCapped(puVar3 + 10,param_2 + 4,0x100);
  SStr_CopyCapped(puVar3 + 0x4a,param_2 + 0x44,0x1000);
  puVar3[0x44a] = param_2[0x444];
  puVar3[1099] = param_2[0x445];
  puVar3[0x44c] = param_2[0x446];
  puVar3[0x44d] = param_2[0x447];
  puVar3[0x44e] = param_2[0x448];
  puVar3[0x44f] = param_2[0x449];
  puVar3[0x450] = param_2[0x44a];
  puVar3[0x451] = param_2[1099];
  *(short *)(puVar3 + 0x452) = (short)param_2[0x44c];
  puVar3[0x454] = param_2[0x44e];
  puVar3[0x453] = param_2[0x44d];
  iVar4 = (int)param_2 - (int)(puVar3 + 6);
  puVar3[0x4f6] = param_2[0x4f0];
  puVar6 = puVar3 + 0x455;
  param_2 = (uint *)0xa;
  do {
    SStr_CopyCapped(puVar6,iVar4 + (int)puVar6,0x40);
    puVar6 = puVar6 + 0x10;
    param_2 = (uint *)((int)param_2 + -1);
  } while (param_2 != (uint *)0x0);
  puVar3[0x4f5] = puVar2[0x4ef];
  *(undefined1 *)(puVar3 + 0x4f9) = 1;
  puVar3[0x4f8] = param_3;
  uVar5 = puVar3[0x4fc];
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
    uVar1 = *(uint *)(uVar5 + 4);
    (**(code **)(uVar5 + 8))(*(undefined4 *)(uVar5 + 0x18),1);
    uVar5 = uVar1;
  }
  while( true ) {
    uVar5 = puVar3[0x4fc];
    if ((uVar5 & 1) != 0) {
      *(undefined1 *)((int)puVar3 + 0x13f5) = 0;
      return;
    }
    if (uVar5 == 0) break;
    DBCache_StatsHash_UnlinkNode();
    DBCache_StatsHash_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar5,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
  }
  *(undefined1 *)((int)puVar3 + 0x13f5) = 0;
  return;
}

