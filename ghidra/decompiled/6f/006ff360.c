
void __fastcall luaU_badSignature(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = &DAT_00871630;
  if (DAT_00871630 != '\0') {
    while( true ) {
      iVar2 = luaU_LoadByte_OrEOZ();
      if (iVar2 != *pcVar3) break;
      pcVar1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
      if (*pcVar1 == '\0') {
        return;
      }
    }
    if (*pcVar3 != '\0') {
      luaG_runerror(*param_1,s_bad_signature_in__s_0087208c,param_1[4]);
    }
  }
  return;
}

