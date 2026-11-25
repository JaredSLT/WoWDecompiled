
int __fastcall luaH_matchStringKeyChars(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x48);
  iVar5 = 1 << (*(byte *)(iVar1 + 7) & 0x1f);
  if (iVar5 != 0) {
    iVar3 = iVar5 * 0x28;
    do {
      iVar3 = iVar3 + -0x28;
      piVar4 = (int *)(*(int *)(iVar1 + 0x10) + iVar3);
      iVar5 = iVar5 + -1;
      iVar2 = Lua_TValue_EqualTagAndValue();
      if ((iVar2 != 0) && (*piVar4 == 4)) {
        return piVar4[2] + 0x10;
      }
    } while (iVar5 != 0);
  }
  return 0;
}

