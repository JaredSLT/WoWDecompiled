
char * __fastcall Return_PTR_DAT_0080d79c_Or_s_UNKNOWN_FromField214(int param_1)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0x214) == (int *)0x0) {
    return s_UNKNOWN_00838044;
  }
  iVar1 = **(int **)(param_1 + 0x214);
  if ((-1 < iVar1) && (iVar1 < 0x1f)) {
    return (&PTR_DAT_0080d79c)[iVar1 * 5];
  }
  return (char *)0x0;
}

