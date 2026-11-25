
void Import_SetUnhandledExceptionFilter(void)

{
  SetUnhandledExceptionFilter(SErr_ReportException);
  return;
}

