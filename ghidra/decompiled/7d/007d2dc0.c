
code * __fastcall T1Service_Lookup_glyph_name_set_mm(undefined4 param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = param_2;
  pcVar3 = s_glyph_name_0087daf0;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return Copy_cstr_field19c_slot_ret0;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = param_2;
  pcVar3 = (char *)0x87ddcc;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return Copy_field210_triples_local8_or_6;
  }
  iVar1 = 0xe;
  bVar4 = true;
  pcVar2 = param_2;
  pcVar3 = s_set_mm_design_0087ddbc;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return FT_Zone210_InterpAxisThenStoreMulFix;
  }
  bVar4 = true;
  iVar1 = 0xd;
  pcVar2 = s_set_mm_blend_0087ddac;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *param_2 == *pcVar2;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  return (code *)(!bVar4 - 1 & 0x7d2ea0);
}

