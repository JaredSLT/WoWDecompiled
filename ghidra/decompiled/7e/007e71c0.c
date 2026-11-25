
void XML_SetExternalEntityRefHandlerArg(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(int *)(param_1 + 0x74) = param_2;
    return;
  }
  *(int *)(param_1 + 0x74) = param_1;
  return;
}

