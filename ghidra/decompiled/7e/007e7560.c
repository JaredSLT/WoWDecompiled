
int XML_GetCurrentByteIndex(int param_1)

{
  if (*(int *)(param_1 + 0x120) != 0) {
    return (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x28)) + *(int *)(param_1 + 0x120);
  }
  return -1;
}

