
undefined4 * __thiscall ITEMCOOLDOWNHASHNODE_List_scalar_dtor(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint local_8;
  
  iVar3 = 0;
  *param_1 = &PTR_FUN_00811904;
  param_1[4] = 0;
  while ((uVar1 = param_1[3], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    TSExplicitList_ITEMCOOLDOWNHASHNODE_NodeAtOffsetOrSentinel(uVar1);
    TSExplicitList_ITEMCOOLDOWNHASHNODE_UnlinkNode();
  }
  local_8 = 0;
  if (param_1[6] != 0) {
    do {
      iVar2 = param_1[7];
      while ((uVar1 = *(uint *)(iVar2 + iVar3 + 8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        TSExplicitList_ITEMCOOLDOWNHASHNODE_NodeAtOffsetOrSentinel(uVar1);
        TSExplicitList_ITEMCOOLDOWNHASHNODE_UnlinkNode();
      }
      local_8 = local_8 + 1;
      iVar3 = iVar3 + 0xc;
    } while (local_8 < (uint)param_1[6]);
  }
  TSExplicitList_ITEMCOOLDOWNHASHNODE_FreeBuckets();
  while (((param_1[3] & 1) == 0 && (param_1[3] != 0))) {
    TSExplicitList_ITEMCOOLDOWNHASHNODE_UnlinkNode();
  }
  TSExplicitList_ITEMCOOLDOWNHASHNODE_UnlinkNode();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

