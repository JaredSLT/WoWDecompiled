
float10 __fastcall ReturnFloat_SlotType06_Field1c_ElseCode57(int param_1,uint param_2)

{
  int *piVar1;
  
  if ((((param_1 != 0) && (param_2 < *(uint *)(param_1 + 0xc))) &&
      (piVar1 = *(int **)(*(int *)(param_1 + 0x10) + param_2 * 4), piVar1 != (int *)0x0)) &&
     ((char)piVar1[3] == '\x06')) {
    if ((*(byte *)((int)piVar1 + 0xd) & 4) != 0) {
      if ((*(byte *)((int)piVar1 + 0xd) & 2) != 0) {
        (**(code **)(*piVar1 + 8))();
        return (float10)(float)piVar1[7];
      }
      (**(code **)(*piVar1 + 4))(0);
    }
    return (float10)(float)piVar1[7];
  }
  SErr_SetCachedError(0x57);
  return (float10)0.0;
}

