
void SErr_SetCachedError(DWORD param_1)

{
  DAT_00c53d40 = param_1;
  SetLastError(param_1);
  return;
}

