
uint __thiscall SFile_ReadAdvanceCursor(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 4) + 4))
                    (param_2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_3
                     ,&param_3);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar1 + param_3;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (uint)CARRY4(uVar1,param_3);
  return param_3;
}

