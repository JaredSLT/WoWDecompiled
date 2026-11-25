
undefined4 * __thiscall EventRegList_Dtor_UnlinkCount(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  
  *param_1 = &PTR_FUN_00801430;
  param_1[4] = 0;
  while ((uVar1 = param_1[3], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    EventReg_MemberOrSentinel(uVar1);
    EventReg_UnlinkNode();
  }
  uVar1 = 0;
  if (param_1[6] != 0) {
    do {
      EventReg_UnlinkRelativeChain();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[6]);
  }
  TSExplicitList_EventReg_FreeBuckets();
  while (((param_1[3] & 1) == 0 && (param_1[3] != 0))) {
    EventReg_UnlinkNode();
  }
  EventReg_UnlinkNode();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

