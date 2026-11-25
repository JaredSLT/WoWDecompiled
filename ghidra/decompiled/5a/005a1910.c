
void __thiscall CGxDeviceD3d_EndSceneThenPresent(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 local_2c [32];
  undefined1 local_c [8];
  
  piVar2 = param_2;
  if (param_1[0x3cb] != 0) {
    iVar4 = param_1[0xa19];
    CGxDevice_BumpTickStoreRdtscAvg(param_2);
    GfxObj_CallVtblA8AndClear3a38();
    (**(code **)(*param_1 + 0x14))();
    if (*(char *)((int)param_1 + 0x20a) != '\0') {
      piVar1 = (int *)param_1[0xe96];
      if (piVar1 == (int *)0x0) {
        iVar3 = (**(code **)(*(int *)param_1[0xe2a] + 0x48))((int *)param_1[0xe2a],0,0,0,&param_2);
        if (-1 < iVar3) {
          (**(code **)(*param_2 + 0x30))(param_2,local_2c);
          iVar3 = (**(code **)(*param_2 + 0x34))(param_2,local_c,0,0x810);
          if (-1 < iVar3) {
            (**(code **)(*param_2 + 0x38))(param_2);
          }
          (**(code **)(*param_2 + 8))(param_2);
        }
      }
      else {
        (**(code **)(*piVar1 + 0x18))(piVar1,1);
        iVar3 = (**(code **)(*(int *)param_1[0xe96] + 0x1c))((int *)param_1[0xe96],0,0,1);
        while (iVar3 == 1) {
          Import_Sleep();
          iVar3 = (**(code **)(*(int *)param_1[0xe96] + 0x1c))((int *)param_1[0xe96],0,0,1);
        }
      }
    }
    if (iVar4 != 0) {
      CGxDevice_StoreTruncPairCall48();
    }
    iVar4 = (**(code **)(*(int *)param_1[0xe2a] + 0x44))((int *)param_1[0xe2a],0,0,0,0);
    if (iVar4 < 0) {
      param_1[0x3cb] = 0;
    }
  }
  CGxDeviceD3d_ResetOrPresentScene(piVar2);
  return;
}

