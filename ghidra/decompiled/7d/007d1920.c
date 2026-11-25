
undefined4 __fastcall ParsePsEncoding_IsSpaceTabOrNl(char param_1)

{
  if ((((param_1 != ' ') && (param_1 != '\t')) && (param_1 != '\r')) && (param_1 != '\n')) {
    return 0;
  }
  return 1;
}

