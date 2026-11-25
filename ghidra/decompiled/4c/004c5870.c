
void __fastcall WorldState_SetValue(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int local_14;
  uint local_10;
  undefined1 local_5;
  
  if (DAT_00b71ed0 != 0xffffffff) {
    puVar3 = *(uint **)(DAT_00b71ec8 + 8 + (DAT_00b71ed0 & param_1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 +
                           *(int *)(DAT_00b71ec8 + (DAT_00b71ed0 & param_1) * 0xc) + 4)) {
      if (*puVar3 == param_1) goto LAB_004c5a1d;
    }
    iVar2 = DAT_00b71ec8;
    uVar4 = DAT_00b71ed0;
    if (DAT_00b71ed0 != 0xffffffff) goto LAB_004c5941;
  }
  DAT_00b71ed0 = 3;
  WorldStateListArray_SetCount(4);
  local_10 = 0;
  local_14 = 0;
  iVar2 = DAT_00b71ec8;
  uVar4 = DAT_00b71ed0;
  do {
    if (*(int *)(local_14 + iVar2) != 4) {
      WorldState_UnlinkChain();
      *(undefined4 *)(local_14 + iVar2) = 4;
      WorldStateList_ResetLinks();
      iVar2 = DAT_00b71ec8;
      uVar4 = DAT_00b71ed0;
    }
    local_10 = local_10 + 1;
    local_14 = local_14 + 0xc;
  } while (local_10 <= uVar4);
LAB_004c5941:
  uVar5 = uVar4 & param_1;
  if (uVar4 < 0x1fff) {
    if (DAT_00b71ebc < 4) {
      DAT_00b71ebc = 0;
    }
    else {
      DAT_00b71ebc = DAT_00b71ebc - 3;
    }
    uVar1 = *(uint *)(uVar5 * 0xc + 8 + iVar2);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    while( true ) {
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) goto LAB_004c59e9;
      DAT_00b71ebc = DAT_00b71ebc + 1;
      if (0xd < DAT_00b71ebc) break;
      iVar2 = TSExplicitList_WORLDSTATE_LinkOrSentinel(uVar1);
      uVar1 = *(uint *)(iVar2 + 4);
      iVar2 = DAT_00b71ec8;
      uVar4 = DAT_00b71ed0;
    }
    DAT_00b71ebc = 0;
    WorldStateHash_Resize(uVar4 * 2 + 2);
    uVar5 = DAT_00b71ed0 & param_1;
    iVar2 = DAT_00b71ec8;
  }
LAB_004c59e9:
  puVar3 = (uint *)(**(code **)(DAT_00b71eac + 4))(iVar2 + uVar5 * 0xc,0,0);
  WorldState_SpliceNode(puVar3,2,0);
  *puVar3 = param_1;
  *(undefined1 *)(puVar3 + 5) = local_5;
LAB_004c5a1d:
  puVar3[6] = param_2;
  Minimap_RefreshPoiWorldState();
  return;
}

