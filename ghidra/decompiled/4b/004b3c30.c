
int __fastcall Locale204_ParseDigitsOrField74(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 0x204 + DAT_00c0e080 * 4);
  uVar3 = SStr_Len(iVar1);
  iVar4 = 0;
  uVar5 = 0;
  if (uVar3 != 0) {
    do {
      cVar2 = ChatLanguage_IsDigit();
      if (cVar2 == '\0') {
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      else {
        iVar4 = *(char *)(uVar5 + iVar1) + -0x30 + iVar4 * 10;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  return *(int *)(param_1 + 0x74);
}

