
void ReleaseListNodesViaCallback14(int param_1,int param_2)

{
  int iVar1;
  
  while (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    (**(code **)(param_2 + 0x14))(*(undefined4 *)(param_1 + 0x10));
    (**(code **)(param_2 + 0x14))(param_1);
    param_1 = iVar1;
  }
  return;
}

