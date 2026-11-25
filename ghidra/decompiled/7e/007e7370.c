
undefined4 XML_ParseBuffer(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c) + param_2;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_2;
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
  *(int *)(param_1 + 0x1c) = iVar1;
  *(int *)(param_1 + 0x28) = iVar1;
  iVar1 = (**(code **)(param_1 + 0x118))
                    (param_1,*(undefined4 *)(param_1 + 0x18),iVar1,
                     (param_3 != 0) - 1 & param_1 + 0x18U);
  *(int *)(param_1 + 0x11c) = iVar1;
  if (iVar1 == 0) {
    if (param_3 == 0) {
      (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
                (*(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x128),
                 *(undefined4 *)(param_1 + 0x18U),param_1 + 0x240);
    }
    return 1;
  }
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
  *(code **)(param_1 + 0x118) = ReturnField_11c;
  return 0;
}

