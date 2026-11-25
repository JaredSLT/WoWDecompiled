
undefined4 __thiscall CSimpleModel_SpawnChildrenA5A6(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = M2Scene_CreateModel(param_2,4);
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x334) = *(int *)(param_1 + 0xc4) + 3;
  puVar2 = (undefined4 *)(param_1 + 800);
  param_2 = 5;
  do {
    uVar4 = 0;
    iVar3 = iVar1;
    CSimpleModel_EnsureM2Scene(iVar1,0);
    uVar4 = M2Scene_CreateChild(iVar3,uVar4);
    (**(code **)(*(int *)*puVar2 + 0x90))(uVar4);
    M2Model_Release();
    CSimpleModel_DispatchCommandIfReady(0xa5);
    puVar2 = puVar2 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  puVar2 = (undefined4 *)(param_1 + 0x314);
  param_2 = 3;
  do {
    uVar4 = 0;
    iVar3 = iVar1;
    CSimpleModel_EnsureM2Scene(iVar1,0);
    uVar4 = M2Scene_CreateChild(iVar3,uVar4);
    (**(code **)(*(int *)*puVar2 + 0x90))(uVar4);
    M2Model_Release();
    CSimpleModel_DispatchCommandIfReady(0xa6);
    puVar2 = puVar2 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  M2Model_Release();
  return 1;
}

