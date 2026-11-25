
undefined4 Field48_Return1WhenTwoBytesClear(char *param_1)

{
  if (((*(int *)(param_1 + 0x48) != 0) && (*param_1 == '\0')) && (param_1[1] == '\0')) {
    return 1;
  }
  return 0;
}

