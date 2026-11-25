
undefined8 __thiscall SFile_SeekCursor64(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint local_c;
  int local_8;
  
  if (param_4 == 0) {
    *(uint *)(param_1 + 0x10) = param_2;
    *(int *)(param_1 + 0x14) = param_3;
  }
  else {
    if (param_4 == 1) {
      uVar1 = *(uint *)(param_1 + 0x10);
      *(uint *)(param_1 + 0x10) = uVar1 + param_2;
      iVar3 = *(int *)(param_1 + 0x14) + param_3 + (uint)CARRY4(uVar1,param_2);
      *(int *)(param_1 + 0x14) = iVar3;
      return CONCAT44(iVar3,*(undefined4 *)(param_1 + 0x10));
    }
    if (param_4 == 2) {
      cVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x10))(&local_c);
      if (cVar2 != '\0') {
        iVar3 = local_8 + param_3 + (uint)CARRY4(local_c,param_2);
        *(uint *)(param_1 + 0x10) = local_c + param_2;
        *(int *)(param_1 + 0x14) = iVar3;
        return CONCAT44(iVar3,local_c + param_2);
      }
    }
  }
  return *(undefined8 *)(param_1 + 0x10);
}

