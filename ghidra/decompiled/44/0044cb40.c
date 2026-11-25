
undefined4 __fastcall SysMessage_FlushStatus(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = CStatus_IsEmpty();
  if (iVar1 != 0) {
    return 1;
  }
  uVar2 = CStatus_ConcatText(0);
  uVar3 = GuardNonNullIndexLt4(param_2);
  SMem3_FreeLockedAlways1(uVar2,s_E__build_buildWoW_ENGINE_Source__00835934,0xae,0);
  return uVar3;
}

