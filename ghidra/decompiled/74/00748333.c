
void SetUnhandledExceptionFilter_StorePrev_DAT_00cf0830(void)

{
  DAT_00cf0830 = SetUnhandledExceptionFilter(crt_CxxUnhandledExceptionFilter);
  return;
}

