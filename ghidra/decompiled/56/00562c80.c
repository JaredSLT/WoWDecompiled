
/* re-data.md: introduced as the function */

void __thiscall QuestCache_CopyRecordAndNotify(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int local_c;
  
  puVar7 = param_2;
  if (*(uint *)(param_1 + 0x24) != 0xffffffff) {
    puVar2 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & param_3) * 0xc + 8);
    if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) {
      puVar2 = (uint *)0x0;
    }
    while ((((uint)puVar2 & 1) == 0 && (puVar2 != (uint *)0x0))) {
      if (*puVar2 == param_3) goto LAB_00562ced;
      iVar3 = QuestCache_LinkAtOffset(puVar2);
      puVar2 = *(uint **)(iVar3 + 4);
    }
  }
  puVar2 = (uint *)QuestCache_HashInsertPast13(param_3,0,0);
  *puVar2 = param_3;
LAB_00562ced:
  *(undefined1 *)((int)puVar2 + 0x1909) = 1;
  puVar2[6] = *param_2;
  puVar2[7] = param_2[1];
  puVar2[8] = param_2[2];
  puVar2[9] = param_2[3];
  puVar2[10] = param_2[4];
  puVar2[0xb] = param_2[5];
  puVar2[0xc] = param_2[6];
  puVar2[0xd] = param_2[7];
  puVar2[0xe] = param_2[8];
  puVar2[0xf] = param_2[9];
  puVar2[0x10] = param_2[10];
  puVar2[0x11] = param_2[0xb];
  puVar2[0x12] = param_2[0xc];
  puVar2[0x13] = param_2[0xd];
  puVar2[0x14] = param_2[0xe];
  puVar5 = param_2 + 0x13;
  puVar4 = puVar2 + 0x15;
  iVar3 = (int)param_2 - (int)(puVar2 + 6);
  param_2 = (uint *)0x4;
  do {
    *puVar4 = *(uint *)(iVar3 + (int)puVar4);
    puVar4[4] = *puVar5;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
    param_2 = (uint *)((int)param_2 + -1);
  } while (param_2 != (uint *)0x0);
  puVar5 = puVar7 + 0x1d;
  puVar4 = puVar2 + 0x1d;
  param_2 = (uint *)0x6;
  do {
    *puVar4 = *(uint *)((int)puVar4 + iVar3);
    puVar4[6] = *puVar5;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
    param_2 = (uint *)((int)param_2 + -1);
  } while (param_2 != (uint *)0x0);
  puVar2[0x29] = puVar7[0x23];
  puVar2[0x2a] = puVar7[0x24];
  puVar2[0x2b] = puVar7[0x25];
  puVar2[0x2c] = puVar7[0x26];
  SStr_CopyCapped(puVar2 + 0x2d,puVar7 + 0x27,0x200);
  SStr_CopyCapped(puVar2 + 0xad,puVar7 + 0xa7,0x800);
  SStr_CopyCapped(puVar2 + 0x2ad,puVar7 + 0x2a7,0x800);
  SStr_CopyCapped(puVar2 + 0x4ad,puVar7 + 0x4a7,0x200);
  puVar5 = puVar2 + 0x53d;
  puVar7 = puVar7 + 0x52f;
  puVar4 = puVar2 + 0x52d;
  local_c = 4;
  do {
    *puVar4 = *(uint *)(iVar3 + (int)puVar4);
    puVar4[4] = puVar7[-4];
    puVar4[8] = *puVar7;
    puVar4[0xc] = puVar7[4];
    SStr_CopyCapped(puVar5,iVar3 + (int)puVar5,0x100);
    puVar5 = puVar5 + 0x40;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  *(undefined1 *)(puVar2 + 0x63e) = 1;
  puVar2[0x63d] = param_3;
  uVar6 = puVar2[0x641];
  if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
    uVar6 = 0;
  }
  while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
    iVar3 = DBCache_DestroyHash_LinkOrEmbedded(uVar6);
    uVar1 = *(uint *)(iVar3 + 4);
    (**(code **)(uVar6 + 8))(*(undefined4 *)(uVar6 + 0x18),1);
    uVar6 = uVar1;
  }
  QuestCache_DrainCallbackList();
  *(undefined1 *)((int)puVar2 + 0x1909) = 0;
  return;
}

