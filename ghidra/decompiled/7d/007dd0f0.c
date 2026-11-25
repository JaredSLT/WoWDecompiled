
undefined4 __fastcall MatchTrueKeywordElseAdvanceFalse(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_1;
  pcVar1 = pcVar2 + 3;
  if ((((pcVar1 < param_2) && (*pcVar2 == 't')) && (pcVar2[1] == 'r')) &&
     ((pcVar2[2] == 'u' && (*pcVar1 == 'e')))) {
    *param_1 = pcVar2 + 5;
    return 1;
  }
  if ((((pcVar2 + 4 < param_2) && ((*pcVar2 == 'f' && (pcVar2[1] == 'a')))) && (pcVar2[2] == 'l'))
     && ((*pcVar1 == 's' && (pcVar2[4] == 'e')))) {
    pcVar2 = pcVar2 + 6;
  }
  *param_1 = pcVar2;
  return 0;
}

