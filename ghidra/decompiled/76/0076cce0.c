
void __thiscall CSimpleModel_CreateM2ThenRelease(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    uVar2 = 5;
    CSimpleModel_EnsureM2Scene(param_2,5);
    iVar1 = M2Scene_CreateModel(param_2,uVar2);
  }
  (**(code **)(*param_1 + 0x90))(iVar1);
  if (iVar1 != 0) {
    M2Model_Release();
  }
  return;
}

