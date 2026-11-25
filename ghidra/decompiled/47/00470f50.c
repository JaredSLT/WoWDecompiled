
void __fastcall ChrClassesRec_Set8380f0AndRefillSections(uint param_1)

{
  int iVar1;
  
  if ((param_1 < DAT_00b42080) &&
     (iVar1 = **(int **)(DAT_00b42084 + param_1 * 4), iVar1 != DAT_008380f0)) {
    DAT_008380f0 = iVar1;
    CharCreate_FillTwelveSectionsForMatch();
    return;
  }
  return;
}

