
int XML_GetCurrentByteCount(int param_1)

{
  if ((*(int *)(param_1 + 0x124) != 0) && (*(int *)(param_1 + 0x120) != 0)) {
    return *(int *)(param_1 + 0x124) - *(int *)(param_1 + 0x120);
  }
  return 0;
}

