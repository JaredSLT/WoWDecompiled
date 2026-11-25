
int Expat_build_model(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar1 = param_1;
  iVar2 = (**(code **)(param_1 + 0xc))(*(int *)(param_1 + 0x208) + *(int *)(param_1 + 0x210) * 0x14)
  ;
  if (iVar2 == 0) {
    return 0;
  }
  param_1 = iVar2 + *(int *)(iVar1 + 0x210) * 0x14;
  local_8 = iVar2 + 0x14;
  Expat_build_node(iVar1,0,iVar2,&local_8,&param_1);
  return iVar2;
}

