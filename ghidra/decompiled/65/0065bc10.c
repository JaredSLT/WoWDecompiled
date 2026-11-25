
undefined4 * __thiscall RGN_Locked_scalar_dtor(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  int iVar2;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  *param_1 = &PTR_FUN_0080eec4;
  while ((uVar1 = param_1[0xc], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    RGN_UnlinkNested();
    SMem3_FreeLockedAlways1(uVar1,s___AURGN___00866ac4,0xfffffffe,0);
  }
  while ((iVar2 = TSLink_IsNotLiveNode(), iVar2 == 0 && (param_1[0xc] != 0))) {
    RGN_LinkAtOffsetOrSentinel(param_1[0xc]);
    RGN_UnlinkAndClearLinks();
  }
  RGN_UnlinkAndClearLinks();
  *param_1 = &PTR_FUN_0080eed4;
  RGN_ReleaseSlotChains(1);
  TSExplicitList_RGN_FreeBuckets();
  iVar2 = RGN_LivePrevOrZero();
  while (iVar2 != 0) {
    RGN_LinkAtOffsetOrSentinel(iVar2);
    RGN_UnlinkAndClearLinks();
    iVar2 = RGN_LivePrevOrZero();
  }
  RGN_UnlinkAndClearLinks();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

