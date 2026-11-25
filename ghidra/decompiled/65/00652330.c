
int __fastcall StoreField2c_ReturnVcall10CursorOrMinus1(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))
                    (*(int **)(param_1 + 0x3c),&local_8,&local_c);
  if (iVar1 < 0) {
    return -1;
  }
  iVar1 = *(uint *)(param_1 + 0x30) % *(uint *)(param_1 + 0x40) - local_8;
  if (iVar1 < 1) {
    iVar1 = iVar1 + *(uint *)(param_1 + 0x40);
  }
  uVar2 = *(uint *)(param_1 + 0x30) - iVar1;
  if (*(uint *)(param_1 + 0x24) <= uVar2) {
    uVar2 = *(uint *)(param_1 + 0x24);
  }
  *(uint *)(param_1 + 0x2c) = uVar2;
  return local_8;
}

