
undefined4 __fastcall SlurredSpeech_IsSlurrableChar(char param_1)

{
  if (((param_1 != ' ') && (param_1 != 'S')) && (param_1 != 's')) {
    return 1;
  }
  return 0;
}

