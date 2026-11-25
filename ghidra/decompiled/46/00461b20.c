
int __fastcall Code_33c08a94(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(char *)(param_1 + 0xc00 + iVar1) == '\0') {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  return 0;
}

