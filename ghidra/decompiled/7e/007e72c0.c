
undefined4 XML_Parse(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_3 != 0) {
    puVar2 = (undefined4 *)XML_GetBuffer(param_1,param_3);
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
    for (uVar4 = param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    uVar3 = XML_ParseBuffer(param_1,param_3,param_4);
    return uVar3;
  }
  if (param_4 == 0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
  iVar1 = (**(code **)(param_1 + 0x118))
                    (param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),0);
  *(int *)(param_1 + 0x11c) = iVar1;
  if (iVar1 == 0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
  *(code **)(param_1 + 0x118) = ReturnField_11c;
  return 0;
}

