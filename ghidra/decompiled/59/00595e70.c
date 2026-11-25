
void CGxDevice_LogIfFileOpen(void)

{
  if (DAT_00c0ef80 != 0) {
    CGxDevice_FormatLogAndAppend();
  }
  return;
}

