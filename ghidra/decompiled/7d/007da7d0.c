
code * __fastcall get_sfnt_OrGlyphName(undefined4 param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 9;
  bVar4 = true;
  pcVar2 = param_2;
  pcVar3 = s_get_sfnt_0087dafc;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return Select_subobj_cases_A0_104_16c;
  }
  bVar4 = true;
  iVar1 = 0xb;
  pcVar2 = s_glyph_name_0087daf0;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *param_2 == *pcVar2;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  return (code *)(!bVar4 - 1 & 0x7da890);
}

