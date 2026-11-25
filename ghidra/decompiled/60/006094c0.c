
char * __fastcall Unit_C_CreatureSubname(int param_1)

{
  char *pcVar1;
  
  if (((*(int *)(param_1 + 0xb30) == 0) ||
      (pcVar1 = *(char **)(*(int *)(param_1 + 0xb30) + 0x10), *pcVar1 == '\0')) ||
     (*(int *)(*(int *)(param_1 + 0x110) + 0x214) != 0)) {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}

