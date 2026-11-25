
void WORDLIST_DtorLanguageWordsRec(int param_1)

{
  if (*(int *)(param_1 + 0x24) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x24),s__PBVLanguageWordsRec___00845014,0xfffffffe,0);
  }
  TSExplicitList_WORDLIST_UnlinkNode();
  TSExplicitList_WORDLIST_UnlinkNode();
  SMem3_FreeLockedAlways1(param_1,s___AUWORDLIST___00844ffc,0xfffffffe,0);
  return;
}

