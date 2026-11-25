
undefined4 SetCurrentGxFormat(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_34 [40];
  int local_c;
  int local_8;
  
  CGxFormat_EnsureList();
  iVar2 = lua_isnumber();
  uVar1 = DAT_00b4b440;
  uVar4 = 0;
  if (iVar2 != 0) {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    uVar4 = DAT_00b4b440;
    if (iVar2 - 1U <= uVar1) {
      lua_tonumber();
      iVar2 = TheTruncateItCalls();
      uVar4 = iVar2 - 1;
    }
  }
  iVar2 = StormHashC4edb0_FindEqualName();
  iVar3 = StormHashC4edb0_FindEqualName();
  local_8 = StormHashC4edb0_FindEqualName();
  if (((iVar2 != 0) && (iVar3 != 0)) && (local_8 != 0)) {
    local_c = *(int *)(local_8 + 0x28);
    iVar5 = uVar4 * 0xc;
    if (((*(int *)(iVar2 + 0x28) != *(int *)(iVar5 + DAT_00b4b444)) ||
        (*(int *)(iVar3 + 0x28) != *(int *)(iVar5 + 4 + DAT_00b4b444))) ||
       (local_c != *(int *)(iVar5 + 8 + DAT_00b4b444))) {
      SStr_PrintfVaStack(local_34,0x20,&DAT_00835154,*(undefined4 *)(iVar5 + DAT_00b4b444));
      ConsoleVar_Set(local_34,1,0,0,1);
      SStr_PrintfVaStack(local_34,0x20,&DAT_00835154,*(undefined4 *)(iVar5 + 4 + DAT_00b4b444));
      ConsoleVar_Set(local_34,1,0,0,1);
      SStr_PrintfVaStack(local_34,0x20,&DAT_00835154,*(undefined4 *)(iVar5 + 8 + DAT_00b4b444));
      ConsoleVar_Set(local_34,1,0,0,1);
      ConsoleClient_ExecLine();
    }
  }
  return 0;
}

