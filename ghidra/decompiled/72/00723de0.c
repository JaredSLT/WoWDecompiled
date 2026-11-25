
int __fastcall pcre_check_posix_name(char *param_1,size_t param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    if (param_2 == (byte)(&DAT_00812400)[iVar3]) {
      iVar2 = _strncmp(param_1,(&PTR_s_alpha_008123c8)[iVar3],param_2);
      if (iVar2 == 0) {
        return iVar3;
      }
    }
    pcVar1 = &DAT_00812401 + iVar3;
    iVar3 = iVar3 + 1;
  } while (*pcVar1 != '\0');
  return -1;
}

