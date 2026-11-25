
uint __thiscall AddParam3_To_Field10_Field14_IfVtable8(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 8))
                    (param_2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_3
                    );
  if (cVar1 == '\0') {
    return 0;
  }
  *(uint *)(param_1 + 0x14) =
       *(int *)(param_1 + 0x14) + (uint)CARRY4(*(uint *)(param_1 + 0x10),param_3);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) + param_3;
  return param_3;
}

