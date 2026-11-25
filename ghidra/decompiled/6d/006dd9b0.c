
undefined4 * __thiscall TSExplicitList_SKILLLINEREC_ScalarDtor(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  
  *param_1 = &PTR_FUN_00811848;
  param_1[4] = 0;
  while ((uVar1 = param_1[3], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    TSExplicitList_SKILLLINEREC_NodeAtOffsetOrSentinel(uVar1);
    TSExplicitList_SKILLLINEREC_UnlinkNode();
  }
  uVar1 = 0;
  if (param_1[6] != 0) {
    do {
      TSExplicitList_SKILLLINEREC_UnlinkWhileOffsetLive();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[6]);
  }
  TSExplicitList_SKILLLINEREC_FreeBuckets();
  while (((param_1[3] & 1) == 0 && (param_1[3] != 0))) {
    TSExplicitList_SKILLLINEREC_UnlinkNode();
  }
  TSExplicitList_SKILLLINEREC_UnlinkNode();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

