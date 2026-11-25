
void __thiscall CGxDevice_AllocB8Then32SceneIfEmpty(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  CGxDevice_AllocB8IfNoSceneTarget(param_2);
  if ((param_1[0xa21] != 0) && (param_1[0xe98] == 0)) {
    (**(code **)(*(int *)param_1[0xe2a] + 0x5c))
              ((int *)param_1[0xe2a],0x20,0x20,1,0,0x15,1,param_1 + 0xe98,0);
    piVar1 = (int *)param_1[0xe98];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x48))(piVar1,0,param_1 + 0xe99);
    }
    param_1[0xe97] = 1;
    (**(code **)(*param_1 + 0x14))();
  }
  return;
}

