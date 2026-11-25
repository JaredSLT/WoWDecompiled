
char * __fastcall Lua_SetLocalFromTop(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  iVar2 = *(int *)(param_2 + 0x5c);
  iVar3 = *(int *)(param_1 + 0x28);
  iVar5 = luaG_ciProto();
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x10;
  if (iVar5 == 0) {
    pcVar7 = (char *)0x0;
  }
  else {
    uVar6 = ldebug_currentpc();
    pcVar7 = (char *)luaF_getlocalname(uVar6);
    if ((pcVar7 == (char *)0x0) || (*pcVar7 == '(')) {
      return (char *)0x0;
    }
    puVar4 = *(undefined4 **)(param_1 + 8);
    puVar1 = (undefined4 *)(param_3 * 0x10 + -0x10 + *(int *)(iVar3 + iVar2 * 0x18));
    *puVar1 = *puVar4;
    puVar1[1] = puVar4[1];
    puVar1[2] = puVar4[2];
    puVar1[3] = puVar4[3];
    if (puVar4[1] == 0) {
      puVar1[1] = DAT_00ceeac0;
      return pcVar7;
    }
    if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = puVar4[1];
      return pcVar7;
    }
  }
  return pcVar7;
}

