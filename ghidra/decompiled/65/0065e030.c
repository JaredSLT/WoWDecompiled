
undefined4 * __thiscall RGN_ContainerUnlink_scalar_dtor(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_0080eec4;
  while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    RGN_UnlinkNested();
    SMem3_FreeLockedAlways1(uVar2,s___AURGN___00866ac4,0xfffffffe,0);
  }
  piVar1 = param_1 + 0xb;
  while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    RGN_LinkAtOffsetOrSentinel(uVar2);
    RGN_UnlinkAndClearLinks();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)RGN_NextLinkOrMasked(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0xc];
    *piVar1 = 0;
    param_1[0xc] = 0;
  }
  *param_1 = &PTR_FUN_0080eed4;
  RGN_ReleaseSlotChains(1);
  TSExplicitList_RGN_FreeBuckets();
  while ((uVar2 = param_1[3], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    RGN_LinkAtOffsetOrSentinel(uVar2);
    RGN_UnlinkAndClearLinks();
  }
  RGN_UnlinkAndClearLinks();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

