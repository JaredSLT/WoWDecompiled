
void __thiscall Object_C_StoreTypeMask(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  switch(param_2) {
  case 0:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 1;
    return;
  case 1:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 3;
    return;
  case 2:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 7;
    return;
  case 3:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 9;
    return;
  case 4:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x19;
    return;
  case 5:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x21;
    return;
  case 6:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x41;
    return;
  case 7:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x81;
  }
  return;
}

