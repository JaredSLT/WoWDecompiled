
void __fastcall GameTooltip_Destroy(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00808f60;
  param_1[9] = &PTR_FUN_00808f30;
  if ((param_1[0xda] != 0 || param_1[0xdb] != 0) && (param_1[0xd2] != 0)) {
    iVar1 = ObjectMgr_GetSingleton();
    if (iVar1 != 0) {
      CMirrorHandler_DropLookedUpMatch(param_1[0xda],param_1[0xdb],Tooltip_SetUnitHealth,param_1[0xd2]);
    }
  }
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x111);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x113);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x115);
  if (param_1[0xd1] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xd1],s__H_0082f25c,0xfffffffe,0);
  }
  if (param_1[0xce] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xce],s__PAVCSimpleFontString___00854738,0xfffffffe,0);
  }
  if (param_1[0xcb] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xcb],s__PAVCSimpleFontString___00854738,0xfffffffe,0);
  }
  CSimpleFrame_DestroyMembers();
  return;
}

