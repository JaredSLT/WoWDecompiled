
void SFile_CompleteRequest_RejectNull(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  SFile_CompleteRequest();
  return;
}

