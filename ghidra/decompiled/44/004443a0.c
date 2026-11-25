
undefined4 * __thiscall ProfileInternal_STRINGBLOCK_Destroy(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  
  *param_1 = &PTR_FUN_008025cc;
  ProfileSECTION_ClearCountDrainOrUnlink(0);
  while ((uVar1 = param_1[0xe], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    ProfileInternal_STRINGBLOCK_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar1,s___AUSTRINGBLOCK_ProfileInternal__00835110,0xfffffffe,0);
  }
  while ((uVar1 = param_1[0xe], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    ProfileInternal_STRINGBLOCK_LinkOrPlus4(uVar1);
    ProfileInternal_STRINGBLOCK_UnlinkLink();
  }
  ProfileInternal_STRINGBLOCK_UnlinkLink();
  param_1[2] = &PTR_FUN_008025d4;
  ProfileSECTION_ClearCountDrainOrUnlink(1);
  TSExplicitList_ProfileSECTION_DestroyElems();
  ProfileSECTION_UnlinkAll();
  ProfileInternal_SECTION_UnlinkNode();
  *param_1 = &PTR_FUN_0080257c;
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

