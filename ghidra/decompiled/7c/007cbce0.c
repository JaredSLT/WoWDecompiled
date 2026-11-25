
int __fastcall Nameplate_ShownLevel(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_2 + 0x110) + 0x70);
  if ((((0 < iVar3) && (param_1 != 0)) && (*(char *)(*(int *)(param_1 + 0xe68) + 0x1d) != '\0')) &&
     (cVar1 = Unit_C_FalseIfBlockedOrFriendly(param_2), cVar1 != '\0')) {
    iVar2 = TheTruncateItCalls();
    iVar3 = iVar3 - iVar2;
    if (iVar3 < 1) {
      return 1;
    }
  }
  return iVar3;
}

