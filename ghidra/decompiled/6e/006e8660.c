
void __fastcall ItemCooldownHash_Insert(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int local_10;
  uint local_c;
  
  if (DAT_00ceca84 != 0xffffffff) {
    puVar3 = *(uint **)(DAT_00ceca7c + 8 + (DAT_00ceca84 & param_1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 +
                           *(int *)(DAT_00ceca7c + (DAT_00ceca84 & param_1) * 0xc) + 4)) {
      if (*puVar3 == param_1) goto LAB_006e880d;
    }
    iVar2 = DAT_00ceca7c;
    uVar4 = DAT_00ceca84;
    if (DAT_00ceca84 != 0xffffffff) goto LAB_006e8731;
  }
  DAT_00ceca84 = 3;
  TSExplicitList_ITEMCOOLDOWNHASHNODE_SetCount(4);
  local_c = 0;
  local_10 = 0;
  iVar2 = DAT_00ceca7c;
  uVar4 = DAT_00ceca84;
  do {
    if (*(int *)(local_10 + iVar2) != 4) {
      ItemCooldownHash_UnlinkBucket();
      *(undefined4 *)(local_10 + iVar2) = 4;
      ItemCooldownHash_InitSentinel();
      iVar2 = DAT_00ceca7c;
      uVar4 = DAT_00ceca84;
    }
    local_c = local_c + 1;
    local_10 = local_10 + 0xc;
  } while (local_c <= uVar4);
LAB_006e8731:
  uVar5 = uVar4 & param_1;
  if (uVar4 < 0x1fff) {
    if (DAT_00ceca70 < 4) {
      DAT_00ceca70 = 0;
    }
    else {
      DAT_00ceca70 = DAT_00ceca70 - 3;
    }
    uVar1 = *(uint *)(uVar5 * 0xc + 8 + iVar2);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    while( true ) {
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) goto LAB_006e87d9;
      DAT_00ceca70 = DAT_00ceca70 + 1;
      if (0xd < DAT_00ceca70) break;
      iVar2 = TSExplicitList_ITEMCOOLDOWNHASHNODE_NodeAtOffsetOrSentinel(uVar1);
      uVar1 = *(uint *)(iVar2 + 4);
      iVar2 = DAT_00ceca7c;
      uVar4 = DAT_00ceca84;
    }
    DAT_00ceca70 = 0;
    ItemCooldownHash_Rehash(uVar4 * 2 + 2);
    uVar5 = DAT_00ceca84 & param_1;
    iVar2 = DAT_00ceca7c;
  }
LAB_006e87d9:
  puVar3 = (uint *)(**(code **)(DAT_00ceca60 + 4))(iVar2 + uVar5 * 0xc,0,0);
  ItemCooldownHash_LinkNode(puVar3,2,0);
  *puVar3 = param_1;
  *(undefined1 *)(puVar3 + 5) = param_4._3_1_;
LAB_006e880d:
  puVar3[6] = param_2;
  puVar3[7] = param_3;
  *(undefined1 *)(puVar3 + 8) = (undefined1)param_4;
  return;
}

