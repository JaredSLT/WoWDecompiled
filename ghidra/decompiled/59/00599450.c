
uint __thiscall CGxDeviceD3d_CreateIndexBuffer(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  bVar3 = param_2 != 2;
  uVar2 = (uint)(*(int *)(param_1 + 0x39dc) == 0) * 8 + 8;
  if (!bVar3) {
    uVar2 = uVar2 | 0x200;
  }
  param_2 = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38a8) + 0x6c))
                    (*(int **)(param_1 + 0x38a8),param_3,uVar2,0x65,bVar3,&param_2,0);
  return param_2 & (iVar1 < 0) - 1;
}

